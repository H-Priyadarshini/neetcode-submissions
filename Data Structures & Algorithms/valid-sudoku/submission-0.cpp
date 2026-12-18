class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){ //horizontal(row-wise)
             unordered_set<char>m;
            for(int j=0;j<9;j++){
                     if(board[i][j]!='.'&&m.count(board[i][j])!=0) return false;
                     if(board[i][j]!='.')
                     m.insert(board[i][j]);
            }
        }
        for(int j=0;j<9;j++){ //vertical(column-wise)
            unordered_set<char>ms;
            for(int i=0;i<9;i++){
                if(board[i][j]!='.'&&ms.count(board[i][j])!=0) return false;
                if(board[i][j]!='.')
                     ms.insert(board[i][j]);
            }
        }
       for(int i=0;i<9;i+=3){//box check
        for(int j=0;j<9;j+=3){
            unordered_set<char>mt;
            for(int r=i;r<i+3;r++){
                for(int c=j;c<j+3;c++){
                    if(board[r][c]!='.'&& mt.count(board[r][c])!=0) return false;
                    if(board[r][c]!='.')
                      mt.insert(board[r][c]);
                }
            }
        }
       } return true;
    }
};
