class Solution {
public:
    int lcs(string& text1, string& text2,int m,int n,vector <vector<int>> &dp){
        for(int i=0;i<dp.size();i++){
            for(int j=0;j<dp[0].size();j++){
                dp[i][0]=0;
                dp[0][j]=0;
            }
        }
        for(int i=1;i<dp.size();i++){
            for(int j=1;j<dp[0].size();j++){
                if(text1[i-1]==text2[j-1]) dp[i][j]=1+dp[i-1][j-1];
                else dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
        return dp[m][n];
        
    }
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.length(),n = text2.length();
        vector <vector<int>> dp(m+1,vector<int>(n+1,-1));
        return lcs(text1,text2,m,n,dp);
    }
};