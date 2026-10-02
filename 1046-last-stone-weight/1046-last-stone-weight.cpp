class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue <int> pq;
        for(int ele : stones) pq.push(ele);
        while(pq.size()>1){
            int ele_1 = pq.top(); pq.pop();
            int ele_2 = pq.top(); pq.pop();
            if(ele_1 != ele_2) pq.push(abs(ele_1-ele_2));
        }
        if(pq.size()==0) return 0;
        else return pq.top();
    }
};