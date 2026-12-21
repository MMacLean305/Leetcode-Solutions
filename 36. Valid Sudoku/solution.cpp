class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = board.size();
        for(int i = 0; i < n; i++){
            unordered_set<int> seen;
            for(int j = 0; j < n; j++){
                if(board[i][j] == '.'){
                    continue;
                }
                if(seen.find(board[i][j]) != seen.end()){
                    return false;
                }
                seen.insert(board[i][j]);
            }
        }
        for(int i = 0; i < n; i++){
            unordered_set<int> seen;
            for(int j = 0; j < n; j++){
                if(board[j][i] == '.'){
                    continue;
                }
                if(seen.find(board[j][i]) != seen.end()){
                    return false;
                }
                seen.insert(board[j][i]);
            }
        }
        
        for (int box = 0; box < 9; box++) {
            unordered_set<char> seen;

            for (int cell = 0; cell < 9; cell++) {
                int row = (box / 3) * 3 + cell / 3;
                int col = (box % 3) * 3 + cell % 3;

                char c = board[row][col];

                if (c == '.') continue;
                if (seen.count(c)) return false;

                seen.insert(c);
            }
        }

        return true;
    }
};