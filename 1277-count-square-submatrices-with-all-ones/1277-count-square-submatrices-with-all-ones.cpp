class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int n = matrix[0].size();
        int m = matrix.size();
        int ans = 0;
        for(int i = 0; i < n; i++){
            if(matrix[0][i] == 1){
                ans++;
            }
        }
        for(int i = 1; i < m; i++){
            if(matrix[i][0] == 1){
                ans++;
            }
        }
        for(int row = 1; row < m; row++){
            for(int col = 1; col < n; col++){
                if(matrix[row][col] == 1){
                    matrix[row][col] = min(matrix[row][col - 1], min(matrix[row - 1][col], matrix[row - 1][col - 1])) + 1;
                    ans += matrix[row][col];

                }
            }
        }
        return ans;
    }
};