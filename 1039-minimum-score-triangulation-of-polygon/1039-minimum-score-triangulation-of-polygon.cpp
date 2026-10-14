class Solution {
public:
    int dp[101][51];
    int solve(vector<int>& values,int i,int j){
        if(j-i<2)return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int mn = INT_MAX;
        for(int k=i+1;k<j;k++){
            int tempans=solve(values,i,k)+solve(values,k,j)+(values[i]*values[k]*values[j]);
            mn=min(mn,tempans);
        }
        return dp[i][j]=mn;
    }
    int minScoreTriangulation(vector<int>& values) {
        memset(dp,-1,sizeof(dp));
        return solve(values,0,values.size()-1);
    }
};