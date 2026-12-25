class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> rows[9];
        vector<int> columns[9];
        vector<int> boxs[9];
        for (int i = 0; i < 9; i++){
            for (int j = 0; j < 9; j++){
                if (board[i][j] == ".") continue;

                int cell = stoi(board[i][j]-'0');
                int bit = 1 << cell;
                int box = (((i/3)*3)+(j/3))

                if (rows[i] & bit || 
                    (cols[j] & bit) ||
                    (boxes[box] & bit)){
                        return false;
                    }
                    else {
                        rows[r] |= bit;
                        cols[j] |= bit;
                        boxes[box] |= bit;
                    }
            }
        }
        return true;
    }
};
