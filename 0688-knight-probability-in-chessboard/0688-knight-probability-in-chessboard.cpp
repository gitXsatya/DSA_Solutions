class Solution {
public:
    double dp[26][26][101];
    double dx[8]={1,2,-1,-2,1,2,-1,-2};
    double dy[8]={2,1,2,1,-2,-1,-2,-1};
    double douans(int n,int i,int j,int k){
        if(i<0||j<0||i>=n||j>=n) return 0;
        if(k==0) return 1;
        if(dp[i][j][k]!=-1.0) return dp[i][j][k];
        double ans=0.0;
        for(int m=0;m<8;m++)ans+=douans(n,i+dx[m],j+dy[m],k-1)*(0.125);
        return dp[i][j][k]=ans;
    }
    double knightProbability(int n, int k, int row, int column) {
        fill(&dp[0][0][0],&dp[0][0][0]+26*26*101,-1.0);
        return douans(n,row,column,k);
    }
};