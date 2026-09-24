class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            string str=(to_string(nums[i]));
            if(str.length()<2 && nums[i]==i){
                return nums[i];
            }else{
                int sum = 0;
                for(int j=0;j<str.length();j++){
                    char ch = str[j];
                    sum+=ch-'0';
                }
                if(sum==i) return i;
            }
        }
        return -1;
    }
};