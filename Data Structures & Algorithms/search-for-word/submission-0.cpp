class Solution {
public:
    bool helper(int row, int col, int n, int m, int k, int len,
                string& word, vector<vector<char>>& board,
                vector<vector<bool>>& visited) {

        if(k == len) return true;

        int drow[4] = {-1, 0, 1, 0};
        int dcol[4] = {0, 1, 0, -1};

        for(int i = 0; i < 4; i++) {
            int nrow = row + drow[i];
            int ncol = col + dcol[i];

            if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
               !visited[nrow][ncol] && board[nrow][ncol] == word[k]) {

                visited[nrow][ncol] = true;

                if(helper(nrow, ncol, n, m, k+1, len, word, board, visited))
                    return true;

                visited[nrow][ncol] = false;
            }
        }

        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        int len = word.size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(board[i][j] == word[0]) {
                    visited[i][j] = true;

                    if(helper(i, j, n, m, 1, len, word, board, visited))
                        return true;

                    visited[i][j] = false;
                }
            }
        }

        return false;
    }
};