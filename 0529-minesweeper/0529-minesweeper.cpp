class Solution {
public:
    void bfs(vector<vector<char>>& board , vector<vector<int>>& visited , int sr , int sc)
    {
        queue<pair<int,int>> q;
        q.push({sr, sc});
        visited[sr][sc]=1;
        int rows=board.size();
        int cols=board[0].size();

        int x_dir[]={-1, -1 , -1, 0 , 0 , 1 , 1 , 1};
        int y_dir[]={-1 , 0, 1 , -1 , 1, -1 , 0 , 1};
        while(!q.empty())
        {
            pair<int,int> node=q.front();
            q.pop();
            int row=node.first;
            int col=node.second;
            if(board[row][col]=='M')
            {
                board[row][col]='X';
                return;
            }
            int click=0;
            for(int i=0; i< 8 ; i++)
            {
                int nr=row+x_dir[i];
                int nc=col+y_dir[i];
                if(nr >=0 && nr < rows && nc >=0 && nc< cols)
                {
                    if(board[nr][nc]=='M')
                    {
                        click++;
                    }
                }     
        }
                if(click!=0) board[row][col]=click+'0';
                else
                {
                    board[row][col]='B';
                for(int i=0; i< 8 ; i++)
                {
                int nr=row+x_dir[i];
                int nc=col+y_dir[i];
                if(nr >=0 && nr < rows && nc >=0 && nc< cols && board[nr][nc]=='E'&& visited[nr][nc]==0)
                {
                    q.push({nr, nc});
                    visited[nr][nc]=1;
                } 
                }  
            }
    }
    }
    vector<vector<char>> updateBoard(vector<vector<char>>& board, vector<int>& click) {
        if(board[click[0]][click[1]]=='M')
        {
            board[click[0]][click[1]]='X';
            return board; 
        }
        vector<vector<int>> visited(board.size(), vector<int>( board[0].size()));
        bfs(board ,visited,  click[0], click[1]);
        return board; 
    }
};