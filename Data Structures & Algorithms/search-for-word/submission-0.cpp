class Solution {
public:
    bool solve(int i, int j, int idx,
        vector<vector<char>>& board, string word) {
            if(idx == word.size()) {
                return true;
            }
            if(i < 0 || j < 0 ||
                i >= board.size() || j >= board[0].size() ||
                board[i][j] != word[idx]) {
                return false;
            }
        char ch = board[i][j];
        board[i][j] = '#';
        bool found =
            solve(i + 1, j, idx + 1, board, word) ||
            solve(i - 1, j, idx + 1, board, word) ||
            solve(i, j + 1, idx + 1, board, word) ||
            solve(i, j - 1, idx + 1, board, word);
        board[i][j] = ch;
        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();
        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {
                if(solve(i, j, 0, board, word)) {
                    return true;
                }
            }
        }
        return false;
    }
};