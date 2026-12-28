class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        int ans = 0;
        for(int row = 0 ; row<n ;row++){
            for(int col = 1 ; col<m ; col++){
                matrix[row][col] += matrix[row][col-1];
            }
        }

        for(int l = 0 ; l<m ; l++){
            for(int r = l ; r<m ;r++){
                unordered_map<int,int>mpp;
                mpp[0] = 1;
                int curr = 0;
                for(int row = 0 ; row<n ; row++){
                    curr += matrix[row][r];
                    if(l>0){
                        curr -= matrix[row][l-1];
                    }
                    if(mpp.find(curr-target) != mpp.end()){
                        ans += mpp[curr-target];
                    }
                    mpp[curr]++;
                }
            }
        }
        return ans;
    }
};