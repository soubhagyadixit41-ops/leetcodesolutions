class Solution {
public:
    bool issafe(int r , int c ,vector<string>&board){
        int n = board.size();
        for(int i = 0 ; i<n ; i++){
            if(board[i][c] == 'Q'){return false;}
        }
        for(int j = 0 ; j<n ; j++){
            if(board[r][j] == 'Q'){return false;}
        }
        int i = r , j = c;
        while(i>=0 && j>=0){
            if(board[i][j] == 'Q'){return false;}
            i--;j--;
        }
        i = r; j= c;
        while(i<n && j<n){
            if(board[i][j] == 'Q'){return false;}
            i++;j++;
        }
        i = r; j= c;
        while(i>=0 && j<n){
            if(board[i][j] == 'Q'){return false;}
            i--;j++;
        }
        i = r; j= c;
        while(i<n && j>=0){
            if(board[i][j] == 'Q'){return false;}
            i++;j--;
        }
        return true;
    }
    void helper(int r,vector<string>&board,vector<vector<string>>&ans){
        int n = board.size();
        if(r==n){
            ans.push_back(board);
            return;
        }
        for(int j = 0 ; j<n ; j++){
            if(issafe(r,j,board)){
                board[r][j] = 'Q';
                helper(r+1,board,ans);
                board[r][j] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans;
        vector<string>board(n,string(n,'.'));
        helper(0,board,ans);
        return ans;
    }
};