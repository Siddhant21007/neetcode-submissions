class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool go = 1;
        set <int> s;
        for (int i = 1; i<= 3; i++){
            for (int j = 1; j<= 3; j++){
                int num = 0;
                
                for (int k = 1; k<= 3; k++){
                    for (int l = 1; l<= 3; l++){
                        if ((unsigned int)board[(i-1)*3+k-1][(j-1)*3+l-1] >= '1' && (unsigned int)board[(i-1)*3+k-1][(j-1)*3+l-1] <= '9'){
                            num ++;
                            s.insert((unsigned int)board[(i-1)*3+k-1][(j-1)*3+l-1]);
                        }
                    }
                }
                if (num != s.size()){
                    go = 0;
                    break;
                }

                s.clear();
            }
        }
        if (go){
            for (int i = 1; i<= 9; i++){
                int num = 0;
                for (int j = 1; j<= 9; j++){
                    if ((unsigned int)board[i-1][j-1] >= '1' && (unsigned int)board[i-1][j-1] <= '9'){
                            num ++;
                            s.insert((unsigned int)board[i-1][j-1]);
                        }
                }
                if (num != s.size()){
                    go = 0;
                    break;
                }
                s.clear();
            }
            for (int j = 1; j<= 9; j++){
                int num = 0;
                for (int i = 1; i<= 9; i++){
                    if ((unsigned int)board[i-1][j-1] >= '1' && (unsigned int)board[i-1][j-1] <= '9'){
                            num ++;
                            s.insert((unsigned int)board[i-1][j-1]);
                        }
                }
                if (num != s.size()){
                    go = 0;
                    break;
                }
                s.clear();
            }
        }
        return go ;
    }
};