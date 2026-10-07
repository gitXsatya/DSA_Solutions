class Solution {
public:
    int func(vector<int>& arr,vector <int> &dp,int i){
        int n = arr.size();
        dp[n]=0;
        dp[n-1]=arr[n-1];
        for(int i=n-2;i>=0;i--){
            dp[i]=max(0+dp[i+1],arr[i]+dp[i+2]);
        }
        return dp[0];
    }
    int rob(vector<int>& nums) {
       vector <int> dp(nums.size()+1);
       return func(nums,dp,0); 
    }
};