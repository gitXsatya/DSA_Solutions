class Solution {
public:
    typedef pair <int,vector<int>> piv;
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue <piv> pq;
        for(auto ele : points){
            int x = ele[0];
            int y = ele[1];
            int dis = (x*x) + (y*y);
            pq.push({dis,ele});
            if(pq.size()>k) pq.pop();
        }
        vector<vector<int>> ans;
        while(pq.size()>0){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};