class Solution {
public:
    int countElements(vector<int>& nums) {
        int mx = *min_element(nums.begin(),nums.end());
        int mn = *max_element(nums.begin(),nums.end());
        int count = 0 ;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=mx && nums[i]!=mn) count++;
        }
        return count;
    }
};