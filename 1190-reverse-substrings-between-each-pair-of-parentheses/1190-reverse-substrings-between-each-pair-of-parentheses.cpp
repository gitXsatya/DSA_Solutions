class Solution {
public:
    string reverseParentheses(string s) {
        int n = s.length();
        stack <int> index;
        vector <int> maap(n);
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                index.push(i);
            }else if(s[i]==')'){
                int j = index.top();
                index.pop();
                maap[i]=j;
                maap[j]=i;
            }
        }
        int flag=1;
        string result="";
        for(int i=0;i<n;i+=flag){
            if(s[i]=='(' || s[i]==')'){
                i=maap[i];
                flag=-flag;
            }
            else
            {
                result.push_back(s[i]);
            }
        }
        return result;
    }
};