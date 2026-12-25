class Solution {
public:
    bool isSafe(vector<string>& board, int n, int row, int col) {
        // vertical
        for (int i = 0; i < n; i++) {
            if (board[i][col] == 'Q')
                return false;
        }
        // horizontal
        for (int i = 0; i < n; i++) {
            if (board[row][i] == 'Q')
                return false;
        }
        // left diagonal
        int tr = row, tc = col;
        while (tr >= 0 && tc >= 0) {
            if (board[tr][tc] == 'Q')
                return false;
            tr--;
            tc--;
        }
        // right diagonal
        tr = row;
        tc = col;
        while (tr >= 0 && tc < n) {
            if (board[tr][tc] == 'Q')
                return false;
            tr--;
            tc++;
        }
        return true;
    }
    void solve(vector<string>& board, int n, int row,
               vector<vector<string>>& ans) {
        if (row == n) {
            ans.push_back(board);
            return;
        }
        for (int i = 0; i < n; i++) {
            if (isSafe(board, n, row, i)) {
                board[row][i] = 'Q';
                solve(board, n, row + 1, ans);
                board[row][i] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        vector<vector<string>> ans;
        solve(board, n, 0, ans);
        return ans;
    }
};