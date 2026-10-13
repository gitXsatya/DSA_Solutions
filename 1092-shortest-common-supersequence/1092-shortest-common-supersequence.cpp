class Solution {
public:
    string printss(string &x,string &y,int m,int n,vector <vector <int>> &dp){
        for(int i=1;i<dp.size();i++){
            for(int j=1;j<dp[0].size();j++){
                if(x[i-1]==y[j-1])dp[i][j]=1+dp[i-1][j-1];
                else dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
        int i = m;
        int j = n;
        string ANS = "";
        while(i>0 && j>0){
            if(x[i-1]==y[j-1]){
                ANS.push_back(x[i-1]);
                i--;
                j--;
            }
            else {
                if(dp[i-1][j]>dp[i][j-1]){
                    ANS.push_back(x[i-1]);
                    i--;
                }
                else{
                    ANS.push_back(y[j-1]);
                    j--;
                }
            }
        }
        while(i>0){
            ANS.push_back(x[i-1]);
            i--;
        }
        while(j>0){
            ANS.push_back(y[j-1]);
            j--;
        }
        reverse(ANS.begin(),ANS.end());
        return ANS;
    }
    string shortestCommonSupersequence(string str1, string str2) {
        int m = str1.length();
        int n = str2.length();
        vector <vector <int>> dp(m+1,vector<int>(n+1,0));
        return printss(str1,str2,m,n,dp);
    }
};