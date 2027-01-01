class Solution {
public:
    int solve(int i, int j, vector<vector<int>> &dp, vector<vector<int>> &matrix){
        if(i < 0 || j >= matrix[0].size() || j < 0) return INT_MAX;
        if(i == 0){
            return matrix[i][j];
        }
        if(dp[i][j] != INT_MAX) return dp[i][j];
        int left = solve(i - 1, j - 1, dp, matrix);
        int up = solve(i - 1, j, dp, matrix);
        int right = solve(i - 1, j + 1, dp, matrix);
        return dp[i][j] = min(left, min(right, up)) + matrix[i][j];

    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>> dp(m, vector<int> (n, INT_MAX));
        int mini = INT_MAX;
        for(int j = 0; j < n; j++){
            mini = min(mini, solve(m - 1, j, dp, matrix));
        }
        return mini;
    }
};