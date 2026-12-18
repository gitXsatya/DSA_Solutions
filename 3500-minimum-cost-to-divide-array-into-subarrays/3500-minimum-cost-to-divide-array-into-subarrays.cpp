class Solution {
public:
    typedef long long ll;
    ll memo[1001];
    int n;
    ll solve(int l,int k,vector<ll>& prefixnum,vector<ll>& prefixcost){

        if(l==n){
            return 0;
        }
        if(memo[l]!=-1) return memo[l];
        ll best = LLONG_MAX;

        ll costBeforeStart= (l>0)?prefixcost[l-1]:0;

        ll remainingcostsum = prefixcost[n-1]-costBeforeStart;

        for(int r=l;r<n;r++){
            ll subcostsum = prefixcost[r]-costBeforeStart;

            ll currsubsum =(prefixnum[r]*subcostsum)+(k*remainingcostsum);

            best = min(best,currsubsum+solve(r+1,k,prefixnum,prefixcost));
        }
        return memo[l]=best;
    }
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        
        vector <ll> prefixNum(n),prefixCost(n);
        prefixNum[0]=nums[0];
        prefixCost[0]=cost[0];

        for(int i=1;i<n;i++){
            prefixNum[i]=prefixNum[i-1]+nums[i];
            prefixCost[i]=prefixCost[i-1]+cost[i];  
        }
        memset(memo,-1,sizeof(memo));
        return solve(0,k,prefixNum,prefixCost);

    }
};