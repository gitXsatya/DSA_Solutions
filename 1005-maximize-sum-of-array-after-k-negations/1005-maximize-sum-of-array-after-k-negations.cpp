class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int sum=0;
        for(int ele:nums)sum+=ele;
        priority_queue <int,vector<int>,greater <int>> pq(nums.begin(),nums.end());
        while(k--){
            int ele = pq.top();
            if(ele==0) break;
            pq.pop();
            sum-=ele;
            pq.push(-1*ele);
            sum+=(ele*-1);
        }
        return sum;
    }
};