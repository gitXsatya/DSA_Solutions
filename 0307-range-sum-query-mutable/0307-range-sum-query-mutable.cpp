class NumArray {
public:
    vector <int> st;
    int n;
    NumArray(vector<int>& nums) {
        n = nums.size();
        st.resize(4*n);
        buildtree(nums,0,0,n-1);

    }
    void buildtree(vector<int>& nums,int i,int low,int high){
        if(low==high){
            st[i]=nums[high];
            return;
        }
        int mid  =  low + (high-low)/2;
        buildtree(nums,2*i+1,low,mid);
        buildtree(nums,2*i+2,mid+1,high);
        st[i]=st[2*i+1]+st[2*i+2];


    }
    void updateval(int i,int low,int high,int &index,int &val){
        if(low==high){
            st[i]=val;
            return;
        }
        int mid=low+(high-low)/2;
        if(index<=mid) updateval(2*i+1,low,mid,index,val);
        else updateval(2*i+2,mid+1,high,index,val);
        st[i]=st[2*i+1]+st[2*i+2];

        
    }
    void update(int index, int val) {
        updateval(0,0,n-1,index,val);
    }
    int get_sum(int i,int low,int high,int &l,int &r){
        if(r<low||l>high) return 0;
        if(low>=l&&high<=r)return st[i];  
        int mid = low+(high-low)/2;
        int leftsum=get_sum(2*i+1,low,mid,l,r);
        int rightsum=get_sum(2*i+2,mid+1,high,l,r);
        return leftsum+rightsum;
    }
    
    int sumRange(int left, int right) {
        return get_sum(0,0,n-1,left,right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */