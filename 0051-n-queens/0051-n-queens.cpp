class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
    vector<vector<string>> ans;
    vector<string> board(n);
    string s(n,'.');
    for(int i=0; i < n; ++i){
        board[i] = s;
    }

    function<bool(int,int,vector<string>)> isSafe1 = [&](int row,int col,vector<string>board)->bool{
        int duprow = row;
        int dupcol = col;
        // upper left diagonal
        while(row >= 0 && col >= 0){
            if(board[row][col] == 'Q') return false;
            row--;col--;
        }
        col = dupcol;
        row = duprow;
        // left columns
        while(col >= 0){
            if(board[row][col] == 'Q') return false;
            col--;
        }
        row = duprow;
        col = dupcol;
        // bottom left diagonal
        while(row<n && col >= 0){
            if(board[row][col] == 'Q') return false;
            row++; col--;
        }
        return true;
    };
    
    function<void(int)> solve = [&](int col)->void{
        if(col == n){
            ans.push_back(board);
            return;
        }
        for(int row=0; row < n; ++row){
            if(isSafe1(row,col,board)){
                board[row][col] = 'Q';
                solve(col+1);
                board[row][col] = '.';
            }
        }
    };
    solve(0);
    return ans;
    }
};