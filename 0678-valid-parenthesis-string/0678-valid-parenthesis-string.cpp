class Solution {
public:
    bool checkValidString(string s) {
        int open = 0, close = 0;

        for(char c : s) {
            if(c == '(') {
                open++;
                close++;
            }
            else if(c == ')') {
                open--;
                close--;
            }
            else {
                open--;   // * as ')'
                close++;  // * as '('
            }

            if(close < 0)
                return false;

            if(open < 0)
                open = 0;
        }

        return open == 0;
    }
};