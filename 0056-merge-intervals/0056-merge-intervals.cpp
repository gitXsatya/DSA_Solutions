class Solution {
public:
    static bool cmp(vector <int> &a,vector <int> &b){
        return a[0]<b[0];
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector <vector <int>> result;
        int n = intervals.size();
        if(n==0) return result;
        sort(intervals.begin(),intervals.end(),cmp); 
        result.push_back(intervals[0]);
        for(int i=1;i<n;i++){
            vector <int> curr;
            curr = intervals[i];
            if(curr[0]<=result.back()[1]){
                result.back()[0]=min(curr[0],result.back()[0]);
                result.back()[1]=max(curr[1],result.back()[1]);
            }
            else
            {
                result.push_back(intervals[i]);
            }
        }
        return result;
    }
};