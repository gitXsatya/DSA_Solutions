class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n=nums.size(),moves=0;
        int max_ele = *max_element(nums.begin(),nums.end());
        for(int i=0;i<n;i++)moves+=abs(nums[i]-max_ele);
        return moves;
    }
};