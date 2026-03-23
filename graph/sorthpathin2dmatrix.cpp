class Solution {
public:
  bool isbounday(int i ,int j ,int n){
    return (i<0 || j<0 || i>=n || j>=n);
  }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        if(grid[0][0]==1) return -1;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        vector<vector<int>> res(n, vector<int>(n, INT_MAX));
        pq.push({1,{0,0}});
        res[0][0]=1;
        int dx[] = {-1,-1,-1,0,0,1,1,1};
        int dy[] = {-1,0,1,-1,1,-1,0,1};
        while(!pq.empty()){
               auto [cost ,it ] = pq.top();
               int x =it.first;
               int y=it.second;
               pq.pop();
               for(int i =0 ; i<8 ;i++){
                  int nx=x+dx[i];
                  int ny=y+dy[i];
                  if(!isbounday(nx,ny,n) && grid[nx][ny]==0){ 
                       if(cost + 1 < res[nx][ny]) {
                         res[nx][ny] = cost + 1;
                         pq.push({cost+1,{nx,ny}});
}
                  }
                    if(nx==n-1 && ny==n-1) return res[nx][ny];
               }   
        }

return -1;
    }
};