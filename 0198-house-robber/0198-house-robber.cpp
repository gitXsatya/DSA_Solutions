class Solution {
public:
    int func(vector<int> &arr,int i,vector <int> &dp){
        if(i==arr.size()-1) return arr[i];
        if(i==arr.size()-2) return max(arr[i],arr[i+1]);
        if(dp[i]!=-1) return dp[i];
        return dp[i]=max(arr[i]+func(arr,i+2,dp),0+func(arr,i+1,dp));
    }
    int rob(vector<int>& nums) {
        vector <int> dp(nums.size()+1,-1);
        return func(nums,0,dp);
    }
};