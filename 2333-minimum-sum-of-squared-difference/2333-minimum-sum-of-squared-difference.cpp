class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
       int n = nums1.size();
       vector <int> diffvec(n);
       for(int i=0;i<n;i++)diffvec[i]=abs(nums1[i]-nums2[i]);
       int maxdiff = *max_element(diffvec.begin(),diffvec.end());
       vector <int> freqdiff(maxdiff+1,0);
       for(auto x : diffvec) freqdiff[x]++;
        int k =k1+k2;
       for(int i = maxdiff;i>0 && k>0;i--){
        int currops = min(freqdiff[i],k);
        freqdiff[i]-=currops;
        freqdiff[i-1]+=currops;
        k-=currops;
       }
       long long result = 0;
       for(long long i=1;i<=maxdiff;i++){
        result+=freqdiff[i]*i*i;
       }
       return result;

    }
};