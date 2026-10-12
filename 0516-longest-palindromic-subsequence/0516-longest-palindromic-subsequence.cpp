class Solution {
public:
    int lcs(string &x,string &y, int m,int n,vector <vector<int>> &dp){
        for(int i=1;i<dp.size();i++){
            for(int j=1;j<dp[0].size();j++){
                if(x[i-1]==y[j-1])dp[i][j]=1+dp[i-1][j-1];
                else dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
        return dp[m][n];
    }
    int longestPalindromeSubseq(string s) {
        string b = s;
        reverse(b.begin(),b.end());
        int m = s.length(),n=b.length();
        vector <vector<int>> dp(m+1,vector <int> (n+1,0));
        return lcs(s,b,m,n,dp);

    }
};