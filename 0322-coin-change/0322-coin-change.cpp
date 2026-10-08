class Solution {
public:
    int mincoin(vector<int>& coins, int amount,vector <int> &dp){
        if(amount==0) return 0;
        if(dp[amount]!=-2) return dp[amount];
        int result = INT_MAX;
        for(int i=0;i<coins.size();i++){
            if(coins[i]<=amount){
                int x = mincoin(coins,amount-coins[i],dp);
                result = min(result,x);
            }
        }
        if(result==INT_MAX) return dp[amount]=INT_MAX;
        return dp[amount]= 1 + result;

    }
    int coinChange(vector<int>& coins, int amount) {
        vector <int> dp(amount+1,-2);
        int ans = mincoin(coins,amount,dp);
        if(ans==INT_MAX) return-1;
        else return  ans;
    }
};