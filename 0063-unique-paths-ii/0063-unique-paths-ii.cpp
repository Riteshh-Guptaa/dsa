class Solution {
public:
    int solve(int i, int j, vector<vector<int>> &dp, vector<vector<int>> &obstacleGrid){

        if(i < 0 || j < 0) return 0;
        if(dp[i][j] != -1) return dp[i][j]; 
        if(obstacleGrid[i][j] == 1) return 0;
        if(i == 0 && j == 0){
            dp[i][j] = 1;
            return 1;
        }
        int up = 0;
        int left = 0;
        up = solve(i - 1, j, dp, obstacleGrid);
        left = solve(i, j - 1, dp, obstacleGrid);
        return dp[i][j] = up + left;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n = obstacleGrid[0].size();
        int m = obstacleGrid.size();
        vector<vector<int>> dp(m, vector<int> (n, -1));
        return solve(m - 1, n - 1, dp, obstacleGrid);
    }
};