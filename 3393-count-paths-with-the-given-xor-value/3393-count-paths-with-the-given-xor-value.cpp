class Solution {
public:
    int mod = 1000000007;
    int helper(int r , int c , int val ,vector<vector<int>>& grid, int k,vector<vector<vector<int>>>&dp){
        int n = grid.size();
        int m = grid[0].size();
        if(r == 0 && c == 0){
            if(val == k){
                return dp[r][c][val] = 1;
            }
            else{
              return  dp[r][c][val] = 0;   
            }
        }
        if(r<0 || c<0){return 0;}
        if(dp[r][c][val] != -1){
            return dp[r][c][val];
        }
        int count = 0;
        if(r-1>=0){
            count = (count + helper(r-1,c,val^grid[r-1][c],grid,k,dp))%mod;
        }
        if(c-1>=0){
            count = (count + helper(r,c-1,val^grid[r][c-1],grid,k,dp))%mod;
        }
        return dp[r][c][val] = count;  
    }
    int countPathsWithXorValue(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(20,-1)));
        return helper(n-1,m-1,grid[n-1][m-1],grid,k,dp);
    }
};