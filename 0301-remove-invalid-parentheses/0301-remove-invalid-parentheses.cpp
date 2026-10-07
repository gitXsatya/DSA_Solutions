class Solution {
public:
    int n;
    unordered_set <string> st;
    void solve(string &s,int i,string &curr,int count,int &maxlen){
        if(count<0) return;
        if(i==n){
            if(count==0){
                if(curr.length()>maxlen){
                    maxlen = curr.length();
                    st.clear();
                }
                if(curr.length()==maxlen){
                    st.insert(curr);
                }
            }
            return;
        }
        if(s[i]!='('&&s[i] != ')'){
            curr.push_back(s[i]);
            solve(s,i+1,curr,count,maxlen);
            curr.pop_back();
            return;
        }
        curr.push_back(s[i]);
        solve(s,i+1,curr,count+(s[i]=='('?1 :-1),maxlen);
        curr.pop_back();
        solve(s,i+1,curr,count,maxlen);
    }
    vector<string> removeInvalidParentheses(string s) {
        string curr = "";
        n = s.length();
        int maxlen = 0;
        solve(s,0,curr,0,maxlen);
        return vector <string> (st.begin(),st.end());

    }
};