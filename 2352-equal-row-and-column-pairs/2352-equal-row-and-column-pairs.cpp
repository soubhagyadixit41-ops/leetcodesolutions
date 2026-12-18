class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        map<vector<int>,int>st;
        for(auto it : grid){
            st[it]++;
        }
        int ans = 0;
        for(int j = 0 ; j<m ; j++){
            vector<int>curr;
            for(int i = 0 ; i<n ; i++){
                curr.push_back(grid[i][j]);
            }
            if(st.find(curr) != st.end()){
                ans += st[curr];
            }
        }
        return ans;
    }
};