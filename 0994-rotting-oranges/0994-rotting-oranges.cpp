class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
      int r=grid.size();
      int c=grid[0].size();
      queue<pair<int,int>>q;
      vector<vector<int>>visited(r,vector<int>(c,0));
      int dx[]={1,-1,0,0};
      int dy[]={0,0,-1,1};
      int cnt=0;
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(grid[i][j]==2 && !visited[i][j]){
               q.push({i,j});
               visited[i][j]=1;
            }
        }
      } 
         while(!q.empty()){
             int size=q.size();
             bool changed=false;
             for(int i=0;i<size;i++){
                auto [x,y]=q.front();
                q.pop();
                for(int k=0;k<4;k++){
                    int nx=x+dx[k];
                    int ny=y+dy[k];
                    if(nx>=0 && nx<r && ny>=0 && ny<c && grid[nx][ny]==1 && !visited[nx][ny]){
                        grid[nx][ny]=2;
                        q.push({nx,ny});
                        visited[nx][ny]=1;
                        changed=true;
                    }
                }
            }
            if(changed){
                cnt++;
            }
        }

        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
      return cnt;
    }
};