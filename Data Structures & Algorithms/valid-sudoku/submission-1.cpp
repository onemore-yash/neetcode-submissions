class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();
        unordered_map<int,unordered_set<char>>rows;
        unordered_map<int,unordered_set<char>>cols;
        unordered_map<int,unordered_set<char>>squares;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                char c=board[i][j];
                if(c=='.') continue;
                if(rows[i].find(c)!=rows[i].end() || cols[j].find(c)!=cols[j].end() || squares[(i/3)*3+(j/3)].find(c)!=squares[(i/3)*3+(j/3)].end())return false;
                else{
                    rows[i].insert(c);
                    cols[j].insert(c);
                    squares[(i/3)*3+(j/3)].insert(c);
                }
            }
        }
        return true;
    }
};
