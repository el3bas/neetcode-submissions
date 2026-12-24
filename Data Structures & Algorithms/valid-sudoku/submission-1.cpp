class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows[9] = {};
        int columns[9] = {};
        int boxes[9] = {};
        for (int i = 0; i < 9; i++){
            for (int j = 0; j < 9; j++){
                if (board[i][j] == '.') continue;

                int cell = board[i][j]-'0';
                int bit = 1 << cell;
                int box = (((i/3)*3)+(j/3));

                if (rows[i] & bit || 
                    (columns[j] & bit) ||
                    (boxes[box] & bit)){
                        return false;
                    }
                    else {
                        rows[i] |= bit;
                        columns[j] |= bit;
                        boxes[box] |= bit;
                    }
            }
        }
        return true;
    }
};
