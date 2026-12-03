class Solution {
public:
    vector<vector<string>> ans;
    // bool isValid(vector<string>& board, int row, int col, int& n) {
    //     // chack row
    //     for (int i = 0; i <= col; i++) {
    //         if (board[row][i] == 'Q')
    //             return false;
    //     }
    //     // chack col
    //     for (int i = row - 1; i >= 0; i--) {
    //         if (board[i][col] == 'Q')
    //             return false;
    //     }
    //     // upper left diagonal chack
    //     for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
    //         if (board[i][j] == 'Q')
    //             return false;
    //     }
    //     // upper right diagonal chack
    //     for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
    //         if (board[i][j] == 'Q')
    //             return false;
    //     }
    //     return true;
    // }

    unordered_set<int> columns;
    unordered_set<int> diogonal;
    unordered_set<int> antiDiogonal;

    bool isValid(int row, int col) {
        if (columns.find(col) != columns.end())
            return false;
        if (diogonal.find(row + col) != diogonal.end())
            return false;
        if (antiDiogonal.find(row - col) != antiDiogonal.end())
            return false;
        return true;
    }

    void solved(vector<string>& board, int row, int& n) {
        if (row >= n) {
            ans.push_back(board);
            return;
        }

        for (int col = 0; col < n; col++) {
            if (isValid(row, col)) {
                columns.insert(col);
                diogonal.insert(row + col);
                antiDiogonal.insert(row - col);
                board[row][col] = 'Q';

                solved(board, row + 1, n);

                board[row][col] = '.';

                columns.erase(col);
                diogonal.erase(row + col);
                antiDiogonal.erase(row - col);
            }
        }
        return;
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        solved(board, 0, n);
        return ans;
    }
};