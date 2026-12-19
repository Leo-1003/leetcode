// Valid Sudoku

// 解法1: Hash Set (自力で解いた)
// 時間 O(n^2) / 空間 O(n^2)
// 気づき: unordered_setはvectorの要素にできる
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<int>> row(9), col(9), box(9);
        for(int i=0; i<9; i++) {
            for(int j=0; j<9; j++) {
               if(isdigit(board[i][j])) {
                    if(row[i].count(board[i][j])) {
                        return false;
                    }
                    row[i].insert(board[i][j]);
                    if(box[i/3+(j/3)*3].count(board[i][j])) {
                        return false;
                    }
                    box[i/3+(j/3)*3].insert(board[i][j]);
                } 
                if(isdigit(board[j][i])) {
                    if(col[i].count(board[j][i])) {
                        return false;
                    }
                    col[i].insert(board[j][i]);
                }
            }
        }
        return true;
    }
};
