class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int maxy = candies[0];
        for(int i=1;i<candies.size();i++){
            maxy = max(candies[i],maxy);
        }
        for(int i=0;i<candies.size();i++){
            if((candies[i]+extraCandies )>= maxy) ans.push_back(true);
            else ans.push_back(false);
        }
        return ans;
    }
};