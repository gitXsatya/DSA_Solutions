class Solution {
public:
    int reve(int n){
        int dummy=n;
        int res = 0;
        while(n>0){
            int ld=n%10;
            n=n/10;
            res=res*10+ld;
        }
        return res;
    }
        
    int countDistinctIntegers(vector<int>& nums) {
        int count =0;
        unordered_set <int> s;
        for(int i=0;i<nums.size();i++){
            s.insert(nums[i]);
        }
        for(int i=0;i<nums.size();i++){
            s.insert(reve(nums[i]));
        }
        return s.size();


    }
};