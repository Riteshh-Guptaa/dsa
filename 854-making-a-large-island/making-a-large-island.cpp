class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<int> area(n * n + 2, 0);
        int id = 2;
        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        function<int(int, int)> dfs = [&](int r, int c){
            if(r < 0 || c < 0 || r >= n || c >= n || grid[r][c] != 1){
                return 0;
            }
            grid[r][c] = id;
            int cnt = 1;
            for(int i = 0; i < 4; i++){
                cnt += dfs(r + dx[i], c + dy[i]);

            }
            return cnt;
        };

        int maxi = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1){
                    area[id] = dfs(i, j);
                    maxi = max(maxi, area[id]);
                    id++;
                }
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 0){
                    unordered_set<int> st;
                    for(int k = 0; k < 4; k++){
                        int r = i + dx[k];
                        int c = j + dy[k];

                        if(r >= 0 && c >= 0 && r < n && c < n){
                            st.insert(grid[r][c]);
                        }
                    }
                    int sum = 1;
                    for(auto it : st){
                        sum += area[it];
                    }
                    maxi = max(maxi, sum);
                }
            }
        }
        return maxi;
    }
};