class Solution {
public:
    int mirrorDistance(int n) {
        string num = to_string(n);
        reverse(num.begin(),num.end());
        int num2 = stoi(num);
        int ans = abs(n - num2);
        return ans;
        
    }
};