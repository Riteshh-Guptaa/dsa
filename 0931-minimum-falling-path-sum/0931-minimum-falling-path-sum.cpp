class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix[0].size();
        vector<int> prev(n, -1);
        for(int j = 0; j < n; j++){
            prev[j] = matrix[0][j];
        }
        for(int i =1; i < matrix.size(); i++){
            vector<int> curr(n, -1);
            for(int j = 0; j < n; j++){
                int up = prev[j];
                int left = INT_MAX;
                if(j > 0){
                    left = prev[j - 1];
                }
                int right = INT_MAX;
                if(j < n - 1){
                    right = prev[j + 1];
                }
                int mini = min(up, min(left, right));
                curr[j] = matrix[i][j] + mini;
            }
            prev = curr;
        }
        int mini = INT_MAX;
        for(int i = 0; i < n; i++){
            mini = min(prev[i], mini);
        }
        return mini;
    }
};