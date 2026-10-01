class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        unordered_set <string> set;
        int count = 0;
        for(int i=0;i<words.size();i++) {
            string rev = words[i];
            reverse(rev.begin(),rev.end());
            if(set.find(rev)!=set.end()) count++;
            else set.insert(words[i]);
        }
        return count;
    }
};