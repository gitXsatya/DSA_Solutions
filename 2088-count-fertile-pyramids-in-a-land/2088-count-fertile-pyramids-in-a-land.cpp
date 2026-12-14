class Solution {
public:
    int countpyramids(vector<vector<int>>& grid){
    int rows = grid.size();
    int cols = grid[0].size();
        int ans = 0;
        for(int i=1;i<rows;i++){
            for(int j=1;j<cols-1;j++){
                if(grid[i][j]>0 && grid[i-1][j]>0){
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    ans+=grid[i][j]-1;
                }
            }
        }
        return ans;
    }
    int countPyramids(vector<vector<int>>& grid) {
        vector<vector<int>> gridy=grid;
        int result=countpyramids(grid);
        grid=gridy;
        reverse(begin(grid),end(grid));
        result+=countpyramids(grid);
        return result;
    }
};