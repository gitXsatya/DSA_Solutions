class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]<0)nums[i]*=-1;
        }
        sort(nums.begin(),nums.end());
        int half = n/2;
        long long positive = 0,negative=0;
        for(int i=0;i<half;i++){
            negative+=(nums[i]*nums[i]);
        }
        for(int i=half;i<n;i++){
            positive+=(nums[i]*nums[i]);
        }
        return positive-negative;

    }
};