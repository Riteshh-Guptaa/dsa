class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<vector<int>>> dp(m, vector<vector<int>> (n, vector<int>(n, INT_MIN)));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(i == j){
                    dp[m -1][i][j] = grid[m - 1][i];
                }else{
                    dp[m - 1][i][j] = grid[m - 1][i] + grid[m - 1][j];
                }
            }
        }

        for(int i = m - 2; i >= 0; i--){
            for(int j = 0; j < n; j++){
                for(int k = 0; k < n; k++){
                    int value = 0;
                    if(k == j){
                        value = grid[i][k];
                    }else{
                        value = grid[i][k] + grid[i][j]; 
                    }
                    int maxi = INT_MIN;
                    for(int dj1 = -1; dj1 <= 1; dj1++){
                        for(int dj2 = -1; dj2 <= 1; dj2++){
                            int nj = j + dj1;
                            int nk = k + dj2;
                            int val = 0;
                            if(nj < 0 || nk < 0 || nj >= n || nk >= n){
                                val = -1e9;
                            }else{
                                val = dp[i + 1][nj][nk];
                            }
                            maxi = max(val, maxi);
                        }
                    }
                    value += maxi;
                    dp[i][j][k] = value;
                }
            }
        }
        return dp[0][0][n - 1];
    }
};