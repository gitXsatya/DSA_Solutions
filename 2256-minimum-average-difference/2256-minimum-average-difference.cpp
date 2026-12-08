class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total_sum=accumulate(nums.begin(),nums.end(),0LL);
        long long result = INT_MAX;
        long long LS=0,RS=0;
        int index=-1;
        for(int i=0;i<nums.size();i++){
            LS+=nums[i];
            RS=total_sum-LS;
            int ls = i+1;
            int rs = nums.size()-ls;
            long long left_avg=LS/ls;
            long long right_avg=(i==nums.size()-1)?0:RS/rs;
            long long diff = abs(left_avg-right_avg);
            if(result>diff){
                index=i;
                result=diff;
            }
        }
        return index;
        
    }
};