class Solution {
public:
    bool helper(int r , int c , int idx ,vector<vector<char>>& board, string word){
        int n = board.size();
        int m = board[0].size();
        int k = word.size();
        if(idx >= k){return true;}
        char ch = word[idx];
        int dr[] = {1,-1,0,0};
        int dc[] = {0,0,1,-1};
        for(int p = 0 ; p<4 ; p++){
            int nr = r+dr[p];
            int nc = c+dc[p];
            if(nr>=0 && nc>=0 && nr<n && nc<m){
                if(board[nr][nc] == ch){
                    board[nr][nc] = '*';
                    if(helper(nr,nc,idx+1,board,word)){
                        return true;
                    }
                    board[nr][nc] = ch;
                }
            }
        }
        return false;

    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        char ch = word[0];
        for(int i = 0 ; i<n ; i++){
            for(int j = 0 ; j<m ; j++){
                if(board[i][j] == ch){
                    board[i][j] = '*';
                    if(helper(i,j,1,board,word)){
                        return true;
                    }
                    board[i][j] = ch;
                }
            }
        }
        return false;
    }
};