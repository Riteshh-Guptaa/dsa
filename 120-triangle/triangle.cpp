class Solution {
public:
    int solve(int i, int j, vector<vector<int>> &dp, vector<vector<int>> &triangle){
        if(i < 0 || j < 0 || j > i){
            return INT_MAX;
        }
        if(i == 0){
            return triangle[0][0];
        }
        if(dp[i][j] != INT_MAX) return dp[i][j];
        int up = solve(i - 1, j, dp,triangle);
        
        int left = solve(i - 1, j - 1, dp, triangle);
        
        
        int mini = min(left, up);
        return dp[i][j] = triangle[i][j] + mini;
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int m = triangle[n - 1].size();
        vector<vector<int>> dp(m, vector<int> (n, INT_MAX));
        int mini = INT_MAX;
        for(int i = 0; i < m; i++){
            mini = min(mini, solve(n - 1, i, dp, triangle));
        }
        return mini;
    }
};