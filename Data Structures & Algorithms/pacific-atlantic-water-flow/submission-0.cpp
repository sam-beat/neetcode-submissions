class Solution {
public:
    vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    int ROWS, COLS;
    bool atlantic, pacific;
    void dfs(int r, int c, vector<vector<int>> &heights, vector<vector<int>>& vis) {
        
        vis[r][c] = 1;
        for(auto & d : dir) {
            int row = r + d[0];
            int col = c + d[1];
            if(row >= ROWS || col >= COLS) {
                atlantic = true;
                continue;
              }
              if(row < 0 || col < 0) {
                 pacific = true;
                 continue;
              }

              if(pacific && atlantic) {
                return;
              }

              if(vis[row][col] == 0 && heights[r][c] >= heights[row][col]) {
                dfs(row, col, heights, vis);
              }
            
        }
        
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        ROWS = heights.size();
        COLS = heights[0].size();
        vector<vector<int>>ans;
        for(int i = 0; i < ROWS; i++) {
            for(int j = 0; j < COLS; j++) {
                pacific = false;
                atlantic = false;
                vector<vector<int>>vis(ROWS, vector<int>(COLS, 0));
                dfs(i, j, heights, vis);
                if(pacific && atlantic) {
                    ans.push_back({i, j});
                }
            }
        }
        return ans;
    }
};
