class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
    queue<pair<int,int>>q;
    int cnt=0;
    int r=grid.size();
    int c=grid[0].size();
    vector<vector<int>>visited(r,vector<int>(c,0));
    int dx[]={-1,1,0,0};
    int dy[]={0,0,-1,1};
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
           if(grid[i][j]=='1' && !visited[i][j]){
            cnt++;
            q.push({i,j});
            visited[i][j]=1;
            while(!q.empty()){
             auto [x,y]=q.front();
             q.pop();
             for(int k=0;k<4;k++){
                int ax=x+dx[k];
                int ay=y+dy[k];
                if(ax>=0 && ax<r && ay>=0 && ay<c && grid[ax][ay]=='1' && !visited[ax][ay]){
                    q.push({ax,ay});
                    visited[ax][ay]=1;
                }
             }
           }
           } 
        }
    }  
    return cnt;

    }
};