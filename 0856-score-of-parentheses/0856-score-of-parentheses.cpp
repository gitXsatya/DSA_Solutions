class Solution {
public:
    int scoreOfParentheses(string s) {
        int open = 0,close=0;
        for(int i = 0; i < s.length(); i++) {
            if(s[i] == '(')open++;
            else {
                open--;
                if(s[i-1] == '(')close += pow(2, open);
            }
        }
        return close;
    }
};