class Solution {
public:
    vector<vector<int>> res;
    vector <vector<int>> dir={{1,0},{-1,0},{0,-1},{0,1}};
    int m,n;
    void bfs(vector<vector<int>>&land,int i,int j,int &r2,int &c2){
        queue <pair<int,int>> q;
        q.push({i,j});
        while(!q.empty()){
            auto cell = q.front();
            q.pop();
            r2 = max(r2,cell.first);
            c2= max(c2,cell.second);
            for(auto &d : dir){
                int i_= cell.first+d[0];
                int j_=cell.second+d[1];
                if(i_>=0&&i_<m&&j_>=0&&j_<n&&land[i_][j_]==1){
                    land[i_][j_]=0;
                    q.push({i_,j_});
                }
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m =land.size();
        n =land[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    int r1 =i;
                    int c1 =j;
                    int r2=-1;
                    int c2=-1;
                    bfs(land,i,j,r2,c2);
                    res.push_back({r1,c1,r2,c2});
                }
            }
        }
        return res;
    }
};