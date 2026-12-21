class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int n = maze.size();
        int m = maze[0].size();
        int r = entrance[0];
        int c = entrance[1];
        if(maze[r][c] == '+'){
            return -1;
        }
        queue<pair<int,pair<int,int>>> q;
        q.push({0,{r,c}});
        vector<vector<int>>vis(n,vector<int>(m,0));
        vis[r][c] = 1;
        int dr[] = {0,0,1,-1};
        int dc[] = {1,-1,0,0};
        int ans = -1;
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            int cost = it.first;
            int i = it.second.first;
            int j = it.second.second;
            for(int k = 0 ; k<4 ; k++){
                int nr = i + dr[k];
                int nc = j+ dc[k];  
                if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc] && maze[nr][nc] == '.'){
                    if(nr == 0 || nc == 0 || nr == n-1 || nc == m-1){
                        ans = cost+1;
                        return ans;
                    }
                    q.push({cost+1,{nr,nc}});
                    vis[nr][nc] = 1;
                }
            }

        }
        return ans;
    }
};