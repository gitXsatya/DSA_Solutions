class Solution {
public:
    static bool cmp(vector <int> &a,vector <int> &b){
        return a[0]<b[0];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        int count=0;
        sort(intervals.begin(),intervals.end(),cmp);
        vector <vector <int>> result;
        result.push_back(intervals[0]);
        for(int i=1;i<n;i++){
            vector <int> curr = intervals[i];
            if(curr[0]<result.back()[1]){
                //result.back()[0]=min(curr[0],result.back()[0]);
                result.back()[1]=min(curr[1],result.back()[1]);
                count++;
            }
            else{
                result.push_back(intervals[i]);
                
            }
        }
        return count;
    }
};