
// using bfs
class Solution {
public:
    bool isboundary(int i, int j, int n) {
        return (i < 0 || j < 0 || i >= n || j >= n);
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1) return -1;
        queue<pair<int,int>> q;
        q.push({0,0});
        grid[0][0] = 1;
        int steps = 1;
        while(!q.empty()){
            int size = q.size();
            while(size--){
                auto [x, y] = q.front();
                q.pop();
                if(x == n-1 && y == n-1) return steps;
                for(int i = -1; i <= 1; i++){
                    for(int j = -1; j <= 1; j++){
                        int nx = x + i;
                        int ny = y + j;
                        if(!isboundary(nx, ny, n) && grid[nx][ny] == 0){
                            q.push({nx, ny});
                            grid[nx][ny] = 1;
                        }
                    }
                }
            }
            steps++;
        }
        return -1;
    }
};