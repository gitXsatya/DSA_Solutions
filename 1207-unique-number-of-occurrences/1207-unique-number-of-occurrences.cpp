class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map <int,int> mp;
        unordered_set <int> set;
        for(int i=0;i<arr.size();i++)mp[arr[i]]++;
        
        for(auto x : mp) {
            if(set.find(x.second)!=set.end()) return false;
            set.insert(x.second);
        }
        return true;
    }
};