class Solution {
public:
    bool dfs(int r, int c, vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        if(r == n-1 && c == m-1) {
            return true;
        }
        if(r >= n || c >= m || grid[r][c] == 0) {
            return false;
        }
        grid[r][c] = 0;
        if(dfs(r+1, c, grid)) return true;
        if(dfs(r, c+1, grid)) return true;
        return false;
    }

    bool isPossibleToCutPath(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        if(!dfs(0, 0, grid)) {
            return true;
        }
        grid[0][0] = 1;
        if(!dfs(0, 0, grid)) {
            return true;
        }
        return false;
    }
};