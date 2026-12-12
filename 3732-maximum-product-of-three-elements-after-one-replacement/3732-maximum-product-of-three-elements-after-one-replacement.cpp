class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)if(nums[i]<0)nums[i]*=-1;
        nth_element(nums.begin(),nums.end()-2,nums.end());
        long long first = nums[nums.size()-2];
        long long second = nums[nums.size()-1];
        return 1LL*first*second*100000;
    }
};