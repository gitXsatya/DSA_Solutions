class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        sort(knowledge.begin(),knowledge.end());
        string ans = "";
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                string key = "";
                i++;
                while(s[i]!=')'){
                    key+=s[i];
                    i++;
                }
                string val="?";
                int l =0;
                int h = knowledge.size()-1;
                while(l<=h){
                    int m = l+(h-l)/2;
                    if(knowledge[m][0]==key){
                        val = knowledge[m][1];
                        break;
                    }
                    else if(knowledge[m][0]>key) h=m-1;
                    else l=m+1;
                }
                ans+=val;
            }else{
                ans+=s[i];
            }
            
        }
        return ans;
    }
};