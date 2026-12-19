class Solution {
public:
    void dfs(int i ,  vector<vector<int>> &adj , vector<int>&vis){
        int n = adj.size();
        vis[i] = 1;
        for(int it : adj[i]){
            if(vis[it]){continue;}
            dfs(it,adj,vis);
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<vector<int>>adj(n);
        vector<int>vis(n,0);
        for(int i = 0 ; i<n ; i++){
            adj[i] = rooms[i];
        }
        dfs(0,adj,vis);
        for(int i = 0 ; i<n ; i++){
            if(!vis[i]){return false;}
        }
        return true;
    }
};