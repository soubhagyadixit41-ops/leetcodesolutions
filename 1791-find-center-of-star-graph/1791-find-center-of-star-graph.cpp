class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int>in(n+2,0);
        for(auto it : edges){
            in[it[0]] += 1;
            in[it[1]] += 1;
        }
        for(int i = 1 ; i<=n+1 ; i++){
            if(in[i] == n){
                return i;
            }
        }
        return -1;
    }
};