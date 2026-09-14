class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int point1 = 0;
        int point2 = 0;
        int maxi = 0;

        while(point2 < nums.size()) {

            if(nums[point2] == 1) {
                point2++;
            }
            else {
                maxi = max(maxi, point2 - point1);
                point2++;
                point1 = point2;
            }
        }
        maxi = max(maxi, point2 - point1);

        return maxi;
    }
};