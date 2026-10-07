class Solution {
public:
    void subsetsum(vector<int>& stones, int sum,vector<vector<bool>>& dp, vector<int>& ans) {

        for(int i = 0; i < dp.size(); i++)
            dp[i][0] = true;

        for(int i = 1; i < dp.size(); i++) {
            for(int j = 1; j < dp[0].size(); j++) {

                if(stones[i-1] <= j)
                    dp[i][j] = dp[i-1][j] ||
                               dp[i-1][j-stones[i-1]];
                else
                    dp[i][j] = dp[i-1][j];
            }
        }

        for(int i = 0; i <= sum/2; i++) {
            if(dp[dp.size()-1][i])
                ans.push_back(i);
        }
    }

    int lastStoneWeightII(vector<int>& stones) {
        int sum = 0;

        for(int x : stones)
            sum += x;

        vector<vector<bool>> dp(
            stones.size()+1,
            vector<bool>(sum+1, false)
        );

        vector<int> ans;

        subsetsum(stones, sum, dp, ans);

        int mn = INT_MAX;

        for(int x : ans)
            mn = min(mn, sum - 2*x);

        return mn;
    }
};