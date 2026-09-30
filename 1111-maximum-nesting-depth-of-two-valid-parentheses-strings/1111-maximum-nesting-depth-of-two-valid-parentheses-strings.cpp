class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        stack <char> st;
        vector <int> ans;
        for(int i=0;i<seq.size();i++){
            if(seq[i]=='('){
                st.push(seq[i]);
                ans.push_back(st.size()%2);
            }else{
                ans.push_back(st.size()%2);
                if(st.size()>0)st.pop();
            }
        }
        return ans;
    }
};