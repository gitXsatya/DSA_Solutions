class Solution {
public:
    int dp[2001][2001];

    bool isplaindrome(string &s,int i,int j){
        if(i>=j) return true;
        while(i<j){
            if(s[i]!=s[j]) return false;
            i++;j--;
        }
        return true;
    }

    int solve(string &s,int i,int j){
        if(i>=j) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(isplaindrome(s,i,j)) return dp[i][j]=0;

        int mn=INT_MAX;
        for(int k=i;k<j;k++){
            if(isplaindrome(s,i,k)){
                int right=solve(s,k+1,j);
                mn=min(mn,1+right);
            }
        }
        return dp[i][j]=mn;
    }

    int minCut(string s) {
        memset(dp,-1,sizeof(dp));
        return solve(s,0,s.length()-1);
    }
};