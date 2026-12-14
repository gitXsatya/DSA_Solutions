class Solution {
public:
    vector <vector<int>> dir={{1,0},{-1,0},{0,-1},{0,1}};
    int rows;
    int cols;
    vector <vector<int>> h;
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        rows = heights.size();
        cols = heights[0].size();
        h = heights;
        queue<pair<int,int>> pacificbfs;
        queue<pair<int,int>> atlanticbfs;
        for(int i=0;i<rows;i++){
            pacificbfs.push({i,0});
            atlanticbfs.push({i,cols-1});
        }
        for(int i=1;i<cols;i++){
            pacificbfs.push({0,i});
        }
        for(int i=0;i<cols-1;i++){
            atlanticbfs.push({rows-1,i});
        }

        vector<vector<bool>> pacific=bfs(pacificbfs);
        vector<vector<bool>> atlantic=bfs(atlanticbfs);

        vector <vector <int>> result;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(pacific[i][j]&&atlantic[i][j]){
                    result.push_back({i,j});
                }
            }
        }
        return result;

    }
    vector<vector<bool>> bfs(queue<pair<int,int>>&q){
        vector<vector<bool>> visited(rows,vector<bool>(cols,false));
        while(!q.empty()){
            auto cell = q.front();
            q.pop();
            int i=cell.first;
            int j=cell.second;
            visited[i][j]=true;
            for(int c=0;c<4;c++){
                int newRow =i+dir[c][0];
                int newCol =j+dir[c][1];
                if(newRow<0||newCol<0||newRow>=rows||newCol>=cols){
                    continue;
                }
                if(visited[newRow][newCol])continue;
                if(h[newRow][newCol]<h[i][j])continue;
                q.push({newRow,newCol});
            }
        }
        return visited;

    }
};