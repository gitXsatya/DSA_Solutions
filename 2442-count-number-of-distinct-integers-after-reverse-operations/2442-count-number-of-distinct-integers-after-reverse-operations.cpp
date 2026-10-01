class Solution {
public:
    int reve(int n){
        int res = 0;
        while(n>0){
            int ld=n%10;
            n=n/10;
            res=res*10+ld;
        }
        return res;
    }
        
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set <int> s;
        for(int ele : nums){
            s.insert(ele);
            s.insert(reve(ele));
        }
        return s.size();
    }
};