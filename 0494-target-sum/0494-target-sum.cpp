class Solution {
public:
    int subsetsum(vector<int>& nums, int target,vector <vector <int>> &dp){
        for(int i=1;i<dp.size();i++){
            for(int j=0;j<target+1;j++){
                if(nums[i-1]<=j)dp[i][j]=dp[i-1][j]+dp[i-1][j-nums[i-1]];
                else dp[i][j]=dp[i-1][j];   
            }
        }
        return dp[nums.size()][target];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for(int x : nums) sum+=x;
        target = abs(target);
        if(target>sum) return 0;
        if((sum+target)%2!=0) return 0;
        int s1 = (target+sum)/2;
        vector <vector <int>> dp(nums.size()+1,vector<int>(s1+1));
      for(int i = 0; i <= nums.size(); i++)dp[i][0] = 1;
        return subsetsum(nums,s1,dp);
    }
};