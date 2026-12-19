class Solution {
public:
    void dfs(int city ,  vector<int> &vis , vector<vector<pair<int,int>>> &adj , int&count){
        vis[city] = 1;
        for(auto it : adj[city]){
            int newcity = it.first;
            int side = it.second;
            if(!vis[newcity]){
                if(side == 0){
                    count++;
                }
                dfs(newcity , vis,adj,count);
            }
        }
    }
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int,int>>>adj(n);
        vector<int>vis(n,0);
        for(auto it : connections){
            adj[it[0]].push_back({it[1],0});
            adj[it[1]].push_back({it[0],1});
        }
        int count = 0;
        dfs(0,vis,adj,count);
        return count;
    }
};