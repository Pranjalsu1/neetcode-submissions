class Solution {
public:
    bool RowCheck(int row, vector<vector<char>>& board){
        vector<bool>vis(10,false);
        for(int i=0;i<9;i++){
            if(board[row][i]=='.'){
                continue;
            }else{
                if(vis[board[row][i]]==true){
                    return false;
                }else{
                    vis[board[row][i]] = true;
                }
            }
        }
        return true;
    }
    bool ColCheck(int col, vector<vector<char>>& board){
        vector<bool>vis(10,false);
        for(int i=0;i<9;i++){
            if(board[i][col]=='.'){
                continue;
            }else{
                if(vis[board[i][col]]==true){
                    return false;
                }else{
                    vis[board[i][col]] = true;
                }
            }
        }
        return true;
    }
    bool boxCheck(int row, int col, vector<vector<char>>& board){
        vector<bool>vis(10,false);
        for(int i = row;i<row+3;i++){
            for(int j=col;j<col+3;j++){
                if(board[i][j]=='.'){
                    continue;
                }else{
                    if(vis[board[i][j]]==true){
                        return false;
                    }else{
                        vis[board[i][j]] = true;
                    }
                }
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        //row and column valid
        for(int i=0;i<9;i++){
            if(!RowCheck(i,board)){
                return false;
            }
            if(!ColCheck(i,board)){
                return false;
            }
        }
        for(int i=0;i<9;){
            for(int j=0;j<9;){
                if(!boxCheck(i,j,board)){
                    return false;
                }
                j=j+3;
            }
            i=i+3;
        }
        return true;
    }
};
