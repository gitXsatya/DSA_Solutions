class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
       vector <int> ans;
       for(int i=0;i<seq.size();i++) ans.push_back((i^seq[i]) & 1);
       return ans;
    }
};