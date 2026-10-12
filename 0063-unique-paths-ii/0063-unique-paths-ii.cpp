
class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        int m = arr.size(), n = arr[0].size();
        vector<vector<long long>> dp(m+1, vector<long long>(n+1, 0));

        if(arr[m-1][n-1] == 1) return 0;
        dp[m-1][n-1] = 1;

        for(int i=m-2; i>=0; i--){
            if(arr[i][n-1] == 1) dp[i][n-1] = 0;
            else dp[i][n-1] = dp[i+1][n-1];
        }

        for(int i=n-2; i>=0; i--){
            if(arr[m-1][i] == 1) dp[m-1][i] = 0;
            else dp[m-1][i] = dp[m-1][i+1];
        }

        for(int i=m-2; i>=0; i--){
            for(int j=n-2; j>=0; j--){
                if(arr[i][j] == 1) dp[i][j] = 0;
                else dp[i][j] = dp[i+1][j] + dp[i][j+1];
            }
        }

        return dp[0][0];
    }
};
