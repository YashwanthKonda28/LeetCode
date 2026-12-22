class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int box;      //range =[0,8]
        // int row,col;  //range =[0,8]
        unordered_map<char,int> boxhash[9],rowhash[9],colhash[9];

    
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(board[i][j]!='.'){
                box = (i/3)*3 + (j/3);
                //check box 
                if(boxhash[box][board[i][j]]!=1){
                    boxhash[box][board[i][j]]=1;
                }
                else if(boxhash[box][board[i][j]]==1){
                    return false;
                }
                //checkrow
                int row=i;
                if(rowhash[row][board[i][j]]!=1){
                    rowhash[row][board[i][j]]=1;
                }
                else if(rowhash[row][board[i][j]]==1){
                    return false;
                }
                //check col
                int col=j;
                if(colhash[col][board[i][j]]!=1){
                    colhash[col][board[i][j]]=1;
                }
                else if(colhash[col][board[i][j]]==1){
                    return false;
                }

            }
        }
    }

        return true;
    }
};