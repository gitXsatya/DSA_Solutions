class Solution {
public:
    int dp[101][10001];
    int solve(int eggs,int floors){
        if(floors==0 || floors==1) return floors;
        if(eggs==1) return floors;
        if(dp[eggs][floors]!=-1) return dp[eggs][floors];
        int mn = INT_MAX;
        int l=1,r=floors;

        while(l<=r){
            int k=l+(r-l)/2;

            int low=solve(eggs-1,k-1);
            int high=solve(eggs,floors-k);

            int temp=1+max(low,high);
            mn=min(mn,temp);

            if(low<high)
                l=k+1;
            else
                r=k-1;
        }

        return dp[eggs][floors]=mn;
    }
    int superEggDrop(int k, int n) {
        memset(dp,-1,sizeof(dp));
        return solve(k,n);
    }
};