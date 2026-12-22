class Solution {
public:
    int minDeletion(string s, int k) {
        int arr[26];
        for(int i=0;i<s.length();i++){
            char ch = s[i];
            arr[ch-'a']++;
        }
        sort(begin(arr),end(arr));
        return accumulate(begin(arr),end(arr)-k,0);
    }
};