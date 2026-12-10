class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map <int,int> mp;
        for(int i=0;i<nums.size();i++)mp[nums[i]]=i;
        for(auto ele : operations){
            int oldidx = mp[ele[0]];
            int newval = ele[1];
            mp[newval]=oldidx;
            mp.erase(ele[0]);
        }
        for(auto ele : mp){
            int f = ele.first;
            int idx = ele.second;
            nums[idx]=f;
        }
        return nums;
    }
};