class Solution {
public:
bool solve(int start,int i,int j,vector<vector<bool>>&used,string& word,vector<vector<char>>& board){
    if(start==word.size()){
        return true;
    }
    if(i<0||i>=board.size()||j<0||j>=board[0].size()){
        return false;
    }
    if(used[i][j]){
        return false;
    }
    if(board[i][j]!=word[start]){
        return false;
    }
    used[i][j]=true;
    bool found=solve(start+1,i-1,j,used,word,board)||solve(start+1,i+1,j,used,word,board)
    ||solve(start+1,i,j-1,used,word,board)||solve(start+1,i,j+1,used,word,board);
    used[i][j]=false;
    return found;
}
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<bool>>used(board.size(),vector<bool>(board[0].size(),false));
          for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]==word[0]){
                    if(solve(0,i,j,used,word,board)){
                        return true;
                    }
                }
            }
          }
          return false;
    }
};