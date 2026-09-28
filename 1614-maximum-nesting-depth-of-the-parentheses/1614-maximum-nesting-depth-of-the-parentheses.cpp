class Solution {
public:
    int maxDepth(string s) {
        int maxi=0;
        stack <char> st;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                st.push(s[i]);
                int capacity = st.size();
                maxi=max(maxi,capacity);
            }
            else if(st.size()>0 && s[i]==')'){
                st.pop();
            }
            else{
                continue;
            }
        }
        return maxi;
    }
};