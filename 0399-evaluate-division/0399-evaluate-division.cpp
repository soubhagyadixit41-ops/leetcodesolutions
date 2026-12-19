class Solution {
public:
    bool dfs(string u , string v , unordered_map<string,bool> &vis , 
                unordered_map<string,vector<pair<string,double>>>&adj , double & val){
            if(u == v){
                return true;
            }
            vis[u] = true;
            for(auto it : adj[u]){
                string curr = it.first;
                double wt = it.second;
                if(!vis[curr]){
                    val = val*wt;
                    if(dfs(curr,v,vis,adj,val) == true){
                        return true;
                    }
                    val = val/wt;
                }
            }
            return false;
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        int n = equations.size();
        unordered_map<string,vector<pair<string,double>>>adj;
        for(int i = 0 ; i<n ; i++){
            adj[equations[i][0]].push_back({equations[i][1] , values[i]});
            adj[equations[i][1]].push_back({equations[i][0] , 1.0/values[i]});
            
        }
        vector<double>ans;
        for(auto it : queries){
            string u = it[0];
            string v = it[1];
            unordered_map<string,bool>vis;
            if(adj.find(u) == adj.end()){
                ans.push_back(-1.00);
            }
            else{
            double val = 1;
            if(dfs(u,v,vis,adj,val) == true){
            ans.push_back(val);
            }
            else {
                ans.push_back(-1.00);
            }
            }
        }
        return ans;
    }
};