class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<long long>>prefix(n,vector<long long>(m,0));
        for(int i = 0 ; i<n ; i++){
            for(int j = 0; j<m ; j++){
                prefix[i][j] = grid[i][j];
                if(i>0){
                    prefix[i][j] += prefix[i-1][j];
                }
                if(j>0){
                    prefix[i][j] += prefix[i][j-1];
                }
                if(i>0 && j>0){
                    prefix[i][j] -= prefix[i-1][j-1];
                }
            }
        }
        //column wise
        for(int j = 1 ; j <= m-1 ; j++){
            if(prefix[n-1][j-1] == prefix[n-1][m-1]-prefix[n-1][j-1]){
                return true;
            }
        }

        //row wise
        for(int i = 1 ; i<=n-1 ; i++){
            if(prefix[i-1][m-1] == prefix[n-1][m-1]-prefix[i-1][m-1]){
                return true;
            }
        }
        return false;
    }
};