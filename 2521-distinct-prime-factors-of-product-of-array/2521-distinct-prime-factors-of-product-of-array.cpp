class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {
        int maxi=0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            maxi=max(maxi,nums[i]);
        }
        vector <bool> seive(maxi+1,1);
        if(maxi+1>0) seive[0]=0;
        if(maxi+1>1) seive[1]=0;
        for(int i=2;i<=sqrt(maxi);i++){
            for(int j=2*i;j<=maxi;j+=i){
                seive[j]=0;
            }
        }
        vector <int> prime;
        for(int i=2;i<=maxi;i++){
            if(seive[i]==1){
                prime.push_back(i);
            }
        }
        vector <bool> taken(prime.size(),0);
        for(int i=0;i<n;i++){
            int ele = nums[i];
            for(int j=0;j<prime.size();j++){
                if(prime[j]>ele){
                    break;
                }
                if(ele%prime[j]==0){
                    taken[j]=1;
                }
            }
        }
        int count=0;
        for(int i=0;i<taken.size();i++){
            if(taken[i]==1){
            count++;
            }
        }
        return count;

        
    }
};