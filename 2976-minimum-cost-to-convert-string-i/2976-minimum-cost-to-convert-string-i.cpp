class Solution {
public:
    /*long long helper(char source , char target , vector<vector<pair<char,int>>>&mpp){
        priority_queue<pair<long long , char > , vector<pair<long long , char>> , greater<pair<long long , char>>>pq;
        vector<long long>distance(26,1e9);
        pq.push({0,source});
        distance[source-'a'] = 0;
        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            long long cost = it.first;
            char ch = it.second;
            if(cost > distance[ch-'a']){continue;}
            for(auto it : mpp[ch-'a']){
                char chh = it.first;
                long long wt = it.second;
                if(cost + wt < distance[chh-'a']){
                    distance[chh-'a'] = cost+wt;
                    pq.push({distance[chh-'a'],chh});
                }
            }
        }
        if(distance[target-'a'] == 1e9){
            return -1;
        }
        else return distance[target-'a'];
    }*/
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        /*int n = source.size();
        vector<vector<pair<char,int>>>mpp(26);
        for(int i = 0 ; i<original.size() ; i++){
            mpp[original[i]-'a'].push_back({changed[i],cost[i]});
        }
        long long costt = 0;
        for(int i = 0 ; i<n ; i++){
            if(source[i] == target[i]){
                continue;
            }
            long long val = helper(source[i],target[i],mpp);
            if(val == -1){
                return -1;
            }
            else costt +=val;
        }
        return costt;*/
        const long long INF = 1e18;

        vector<vector<long long>> dist(26, vector<long long>(26, INF));
        for(int i = 0; i < 26; i++) {
            dist[i][i] = 0;
        }
        for(int i = 0; i < original.size(); i++) {
            int u = original[i] - 'a';
            int v = changed[i] - 'a';
            dist[u][v] = min(dist[u][v], (long long)cost[i]);
        }
        for(int k = 0; k < 26; k++) {
            for(int i = 0; i < 26; i++) {
                for(int j = 0; j < 26; j++) {
                    if(dist[i][k] != INF && dist[k][j] != INF) {
                        dist[i][j] = min(dist[i][j],dist[i][k] + dist[k][j]);
                    }
                }
            }
        }
        long long ans = 0;
        for(int i = 0; i < source.size(); i++) {
            int u = source[i] - 'a';
            int v = target[i] - 'a';
            if(dist[u][v] == INF) {
                return -1;
            }
            ans += dist[u][v];
        }
        return ans;
    }
};