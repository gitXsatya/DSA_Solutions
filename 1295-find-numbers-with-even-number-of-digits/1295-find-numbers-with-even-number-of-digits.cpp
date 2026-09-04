class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count=0;
        string str;
        for(int i=0;i<nums.size();i++){   
            str="";
            str+=to_string(nums[i]);
            if(str.length()%2==0) count++;
        }
        return count;
    }
};