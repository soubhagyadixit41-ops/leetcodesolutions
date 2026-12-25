class Solution { 
public: 
    bool isvalid(char val , int r , int c ,vector<vector<char>>& board){ 
        int n = board.size(); 
        for(int i = 0 ; i<n ; i++){ 
            if(i!=r && board[i][c] == val){return false;} 
        } 
        for(int i = 0 ; i<n ; i++){ 
            if(i!=c && board[r][i] == val){return false;} 
        } 
        int colst = (c/3)*3; 
        int rowst = (r/3)*3; 
        for(int i = rowst ; i<rowst+3; i++){ 
            for(int j = colst ; j<colst+3 ; j++){ 
                if(board[i][j] == val && !(r == i && c == j)){ 
                    return false; 
                } 
            } 
        } 
        return true; 
    } 
    bool helper(int r , int c ,vector<vector<char>>& board){ 
        int n = board.size(); 

        if(r == n){ 
            return true ; 
        } 

        if(c>=n){ 
            return helper(r+1,0,board); 
        } 

        if(board[r][c] != '.'){ 
            return helper(r,c+1,board); 
        } 

        if(board[r][c] == '.'){ 
            for(int i = 1 ;i<=9 ; i++){ 
                if(isvalid('0'+i,r,c,board)){ 
                    board[r][c] = '0'+i; 
                    if(helper(r,c+1,board)){return true;};
                    board[r][c] = '.'; 
                } 
            } 
        }
        return false;
    } 
    void solveSudoku(vector<vector<char>>& board) { 
        helper(0,0,board); 
    } 
};