class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> vis(n, vector<int>(n, 0));


        priority_queue<vector<int>,
        vector<vector<int>>,
        greater<vector<int>>> pq;
        pq.push({0, 0, 0});
        vis[0][0] = 1;
        int ans = grid[0][0];
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        while(!pq.empty()){
            auto x = pq.top();
            pq.pop();
            int dis = x[0];
            int u = x[1];
            int v = x[2];

            ans = max(ans, dis);

            if(u == n - 1 && v == n - 1){
                return ans;
            }

            for(int i = 0; i < 4; i++){
                int nr = dr[i] + u;
                int nc = dc[i] + v;

                if(nr >= 0 && nc >= 0 && nr < n && nc < n && !vis[nr][nc]){
                    pq.push({grid[nr][nc], nr, nc});
                    vis[nr][nc] = 1;
                }
            }
        }
        return ans;
    }
};