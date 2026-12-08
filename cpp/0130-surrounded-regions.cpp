#include <vector>

class Solution {
private:
    void dfs(vector<vector<char>>& board, int row, int col) {
        int m = static_cast<int>(board.size());
        int n = static_cast<int>(board[0].size());

        if (row < 0 || row >= m || col < 0 || col >= n || board[row][col] != 'O') {
            return;
        }

        board[row][col] = '#';

        dfs(board, row + 1, col);
        dfs(board, row - 1, col);
        dfs(board, row, col + 1);
        dfs(board, row, col - 1);
    }

public:
    void solve(vector<vector<char>>& board) {
        if (board.empty() || board[0].empty()) {
            return;
        }

        int m = static_cast<int>(board.size());
        int n = static_cast<int>(board[0].size());

        for (int r = 0; r < m; ++r) {
            if (board[r][0] == 'O') {
                dfs(board, r, 0);
            }
            if (board[r][n - 1] == 'O') {
                dfs(board, r, n - 1);
            }
        }

        for (int c = 0; c < n; ++c) {
            if (board[0][c] == 'O') {
                dfs(board, 0, c);
            }
            if (board[m - 1][c] == 'O') {
                dfs(board, m - 1, c);
            }
        }

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (board[r][c] == 'O') {
                    board[r][c] = 'X';
                } else if (board[r][c] == '#') {
                    board[r][c] = 'O';
                }
            }
        }
    }
};