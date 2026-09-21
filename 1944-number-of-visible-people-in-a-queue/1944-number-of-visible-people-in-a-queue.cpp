class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n = heights.size();
        vector<int> ans(n, 0);
        vector<int> st;

        for(int i=n-1;i>=0;i--) {
            int cnt=0;

            while(!st.empty() && heights[i]>st.back()) {
                st.pop_back();
                cnt++;
            }

            if(!st.empty()) cnt++;

            ans[i]=cnt;
            st.push_back(heights[i]);
        }

        return ans;
    }
};