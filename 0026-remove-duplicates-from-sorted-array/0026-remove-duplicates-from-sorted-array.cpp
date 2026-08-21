class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
    int i=1;
    int j=1;
    while(j<nums.size()){
        if(nums[j]!=nums[j-1]){
            nums[i]=nums[j];
            i++;
            j++;
        }
        else if(nums[j]==nums[j-1]){
            j++;
        }
    }
    if(nums.empty()) return 0;
    return i;
    }
};