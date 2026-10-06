class Solution {
public:
    int minAddToMakeValid(string s) {
        stack <char> st;
        int count=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                st.push(s[i]);
            }
            else{
                if(!st.empty()) st.pop();
                else count++;
            }
        }
        while(st.size()>0){
            st.pop();
            count++;
        }
        return count;
    }
};