class Solution {
public:
    int solve(int i, int j, int k, vector<vector<int>> &grid, vector<vector<vector<int>>> &dp){
        int m = grid.size();
        int n = grid[0].size();

        if(j < 0 || k < 0 || j >= n || k >= n){
            return -1e9;
        }
        if(i == m - 1){
            if(j == k) return grid[i][j];
            return grid[i][j] + grid[i][k];
        }

        if(dp[i][j][k] != -1) return dp[i][j][k];
        int maxi = 0;

        for(int dj1 = -1; dj1 <= 1; dj1++){
            for(int dj2 = -1; dj2 <= 1; dj2++){
                int value = 0;
                if(j == k){
                    value = grid[i][j];
                }else{
                    value = grid[i][k] + grid[i][j];
                }
                value += solve(i + 1, j + dj1, k + dj2, grid, dp);
                maxi = max(value, maxi);
            }
        }
        return dp[i][j][k] = maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size(); 
        int n = grid[0].size();
        vector<vector<vector<int>>> dp(m, vector<vector<int>> (n, vector<int> (n, -1)));
        return solve(0, 0, n - 1, grid, dp);
    }
};