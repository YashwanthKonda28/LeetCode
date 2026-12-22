class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool boxhash[9][9] = {};
        bool rowhash[9][9] = {};
        bool colhash[9][9] = {};

        int box;

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]!='.'){

                    int digit = board[i][j]-'1';
                    box = (i/3)*3 + (j/3);

                    // check box
                    if(boxhash[box][digit]){
                        return false;
                    }
                    boxhash[box][digit]=true;

                    // check row
                    int row=i;
                    if(rowhash[row][digit]){
                        return false;
                    }
                    rowhash[row][digit]=true;

                    // check col
                    int col=j;
                    if(colhash[col][digit]){
                        return false;
                    }
                    colhash[col][digit]=true;
                }
            }
        }

        return true;
    }
};