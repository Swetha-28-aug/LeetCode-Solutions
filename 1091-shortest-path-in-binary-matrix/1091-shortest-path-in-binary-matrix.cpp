class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
         
int dx[]={-1,-1,-1,0,0,1,1,1};
int dy[]={-1,0,1,-1,1,-1,0,1};

int n=grid.size();
int m=grid[0].size();
vector<vector<bool>>visited(n,vector<bool>(m,false));
queue<pair<int,int>>q;
if(grid[0][0]!=0 || grid[n-1][n-1]!=0){
    return -1;
}
q.push({0,0});
int cnt=1;
visited[0][0]=true;
while(!q.empty()){
    int size=q.size();
    for(int j=0;j<size;j++){
    auto x=q.front();
    q.pop();
    if(x.first==n-1 && x.second==n-1){
        return cnt;
    }
   for(int i=0;i<8;i++){
    int ax=x.first+dx[i];
    int ay=x.second+dy[i];
    if(ax>=0 && ax<n && ay>=0 && ay<m && !visited[ax][ay] && grid[ax][ay]==0){
        q.push({ax,ay});
        visited[ax][ay]=true;
    }
   }
}
  cnt++;
}

return -1;

    }
};