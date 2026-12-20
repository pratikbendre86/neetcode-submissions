class Solution {
public:
    bool validColumns(vector<vector<char>>& board){
        for(int j=0;j<9;j++){
            unordered_set<int>us;
            for(int i=0;i<9;i++){
                if(board[i][j] == '.')  continue;
                if(us.find(board[i][j]) != us.end()){
                    return false;
                }
                us.insert(board[i][j]);
            }
        }
        return true;
    }
    bool validRows(vector<vector<char>>& board){
        for(int i=0;i<9;i++){
            unordered_set<int>us;
            for(int j=0;j<9;j++){
                if(board[i][j] == '.')  continue;
                if(us.find(board[i][j]) != us.end()){
                    return false;
                }
                us.insert(board[i][j]);
            }
        }
        return true;
    }
    bool validBoxes(vector<vector<char>>& board){
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                unordered_set<int>us;
                for(int x=0;x<3;x++){
                    for(int y=0;y<3;y++){
                        if(board[i*3 + x][j*3 + y] == '.')  continue;
                        int ele = board[i*3 + x][j*3 + y];
                        if(us.find(ele) != us.end()){
                            return false;
                        }
                        us.insert(ele);
                    }
                }
            }
        }
        return true;
    }
    
    bool isValidSudoku(vector<vector<char>>& board) {
        return validRows(board) and validColumns(board) and validBoxes(board);
    }
};
