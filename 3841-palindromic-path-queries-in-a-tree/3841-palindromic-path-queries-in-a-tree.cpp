class Solution {
public:
    unordered_map <int,vector<int>> adj;
    int n;
    vector <int> tin,tout,eulertour;
    int time;
    vector <int> segmenttree;
    vector <vector<int>> ancestortable;
    int cols;
    vector <int> depth;

    void dfs(int node,int parent,int d,string &s){
        depth[node]=d;
        ancestortable[node][0]=parent;
        tin[node]=time;
        eulertour[time]=(1<<(s[node]-'a'));
        time++;
        for(int &child:adj[node]){
            if(child==parent){
                continue;
            }
            dfs(child,node,d+1,s);
        }
        tout[node]=time;
        eulertour[time]=(1<<(s[node]-'a'));
        time++;
        
    }
    void buildsegmenttree(int i,int l,int r,vector <int>&nums){
        if(l==r){
            segmenttree[i]=nums[l];
            return;
        }
        int mid = l+(r-l)/2;
        buildsegmenttree(2*i+1,l,mid,nums);
        buildsegmenttree(2*i+2,mid+1,r,nums);
        segmenttree[i]=segmenttree[2*i+1]^segmenttree[2*i+2];
    }
    void updatesegtree(int index,int val,int i,int l,int r){
        if(l==r){
            segmenttree[i]=val;
            return;
        }
        int mid = l+(r-l)/2;
        if(index<=mid){
            updatesegtree(index,val,2*i+1,l,mid);
        }
        else{
            updatesegtree(index,val,2*i+2,mid+1,r);
        }
        segmenttree[i]=segmenttree[2*i+1]^segmenttree[2*i+2];
    }
    int querysegmenttree(int start,int end,int i, int l,int r){
        if(l>end||r<start){
            return 0;
        }
        if(l>=start&&r<=end){
            return segmenttree[i];
        }
        int mid = l+(r-l)/2;
        return querysegmenttree(start,end,2*i+1,l,mid)^querysegmenttree(start,end,2*i+2,mid+1,r);
    }
    void buildancestortable(){
        for(int j=1;j<cols;j++){
            for(int node=0;node<n;node++){
                if(ancestortable[node][j-1]!=-1){
                    ancestortable[node][j]=ancestortable[ancestortable[node][j-1]][j-1];
                }
            }
        }
    }
    int getlca(int u,int v){
        if(depth[u]<depth[v])swap(u,v);
        int diff = depth[u]-depth[v];
        for(int j=0;j<cols;j++){
            if(diff&(1<<j)){
                u=ancestortable[u][j];
            }
            
        }
        if(u==v) return u;
        for(int j=cols-1;j>=0;j--){
            if(ancestortable[u][j]!=ancestortable[v][j]){
                u=ancestortable[u][j];
                v=ancestortable[v][j];
            }
        }
        return ancestortable[u][0];
    }
    vector<bool> palindromePath(int n, vector<vector<int>>& edges, string s, vector<string>& queries) {
        this->n=n;
        for(auto &edge : edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        tin.assign(n,0);
        tout.assign(n,0);
        depth.assign(n,0);
        time = 0;
        cols = log2(n)+1;
        ancestortable.assign(n,vector<int>(cols,-1));
        eulertour.assign(2*n,0);
        dfs(0,-1,0,s);

        // segment tree 
        int N= 2*n;
        segmenttree.resize(4*N,0);
        buildsegmenttree(0,0,N-1,eulertour);
        
        buildancestortable();
        vector <bool> result;
        for(string &q:queries){
            stringstream ss(q);
            string type;
            ss>>type;
            if(type=="update"){
                int node;
                char c;
                ss>>node>>c;
                int charvalue =(1<<(c-'a'));
                s[node]=c;
                updatesegtree(tin[node],charvalue,0,0,2*n-1);
                updatesegtree(tout[node],charvalue,0,0,2*n-1);
            }
            else
            {
                int u,v;
                ss>>u>>v;
                int lcanode = getlca(u,v);
                char ch = s[lcanode];
                int charvalue = (1<<(ch-'a'));

                int mask=querysegmenttree(0,tin[u],0,0,2*n-1)^querysegmenttree(0,tin[v],0,0,2*n-1)^charvalue;
                result.push_back((mask&(mask-1))==0);
            }
        }
        return result;




        
    }
};