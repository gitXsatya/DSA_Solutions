class Solution {
public:
    int minAddToMakeValid(string s) {
        int count = 0;
        int open = 0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='(') open++;
            else{
                if(open>0) open--;
                else count++;
            }
        }
        return open+count;
    }
};