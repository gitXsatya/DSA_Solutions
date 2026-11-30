class RangeFreqQuery {
public:
    vector <unordered_map<int,int>> st;
    int n;
    unordered_map<int,int> addMaps(unordered_map<int,int> &mp1,unordered_map<int,int>&mp2){
        unordered_map <int,int> mp;
        for(auto ele : mp1){
            mp.insert(ele);
        }
        for(auto ele : mp2){
            int key = ele.first;
            int freq=ele.second;
            if(mp.find(key)==mp.end()){
                mp.insert(ele);
            }
            else{
                mp[key]+=freq;
            }
        }
        return mp;
    }
    void build_tree(vector<int>& arr,int i,int low,int high){
        if(low==high){
            (st[i])[arr[low]]=1;
            return;
        }
        int mid = low+(high-low)/2;
        build_tree(arr,2*i+1,low,mid);
        build_tree(arr,2*i+2,mid+1,high);
        st[i]=addMaps(st[2*i+1],st[2*i+2]);
    }
    RangeFreqQuery(vector<int>& arr) {
        n=arr.size();
        st.resize(4*n);
        build_tree(arr,0,0,n-1);

    }
    int getFreq(int i,int low,int high,int &left,int &right,int &key){
        if(right<low||left>high) return 0;
        if(low>=left&&high<=right){
            if(st[i].find(key)==st[i].end())return 0;
            else return st[i][key];
        }
        int mid = low+(high-low)/2;
        int leftans=getFreq(2*i+1,low,mid,left,right,key);
        int rightans=getFreq(2*i+2,mid+1,high,left,right,key);
        return leftans+rightans; 
    }
    int query(int left, int right, int value) {
        return getFreq(0,0,n-1,left,right,value);
    }
};

/**
 * Your RangeFreqQuery object will be instantiated and called as such:
 * RangeFreqQuery* obj = new RangeFreqQuery(arr);
 * int param_1 = obj->query(left,right,value);
 */