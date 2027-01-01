class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<int> prev = {triangle[0][0]};

        for (int i = 1; i < n; i++) {
            vector<int> curr(i + 1);
            for (int j = 0; j <= i; j++) {
                int up = (j < i) ? prev[j] : INT_MAX;
                int left = (j > 0) ? prev[j - 1] : INT_MAX;
                curr[j] = triangle[i][j] + min(up, left);
            }
            prev = curr;
        }
        return *min_element(prev.begin(), prev.end());
    }
};