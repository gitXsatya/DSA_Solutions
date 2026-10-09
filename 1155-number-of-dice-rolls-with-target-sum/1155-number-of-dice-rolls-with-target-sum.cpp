#define ll long long
#define mod 1000000007
class Solution {
public:
    vector <vector<int>> dp;
    long long compute(int n,int k,int target){
        if(n==0 && target==0) return 1;
        if(n==0) return 0;
        ll sum =0 ;
        if(dp[n][target]!=-1) return dp[n][target];
        for(int i=1;i<=k;i++){
            if(target-i<0) continue;
            sum=((sum)%mod+(compute(n-1,k,target-i))%mod)%mod;
        }
        return dp[n][target]=sum%mod;
    }

    int numRollsToTarget(int n, int k, int target) {
        dp.clear();
        dp.resize(n + 1, vector<int>(target + 1, -1));
        return compute(n,k,target);
    }
};