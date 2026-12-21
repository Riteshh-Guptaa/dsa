class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<>> pq;
        pq.push({1, 0, 0});
        grid[0][0] = -1;

        while(!pq.empty()){
            auto[dist,r, c] = pq.top();
            pq.pop();
            if(r == n -1 && c == n -1) return dist;
            for(int dr = -1; dr <= 1; dr++){
                for(int dc = -1; dc <= 1; dc++){
                    if(dr == 0 && dc == 0) continue;
                    int nr = r + dr;
                    int nc = c + dc;
                    if(nr < 0 || nc < 0 || nr >= n || nc >= n) continue;
                    if(grid[nr][nc] != 0) continue;
                    grid[nr][nc] = -1;
                    pq.push({dist + 1,nr, nc});

                }
            }
        }
        return -1;

    }
};