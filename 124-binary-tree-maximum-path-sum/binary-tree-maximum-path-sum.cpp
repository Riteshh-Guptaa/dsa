/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int solver(TreeNode* root, int &maxi){
        if(root == NULL) return 0;
        int leftSum = max(0, solver(root->left, maxi));
        int rightSum = max(0, solver(root->right, maxi));
        int ans = root->val + max(rightSum,leftSum);
        maxi = max(maxi, root->val + leftSum + rightSum);
        return ans;
    }
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        solver(root, maxi);
        return maxi;
    }
};