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
    bool checker(TreeNode* root, long long mini, long long maxi){
        if(root == NULL) return true;
        if(root->val >= maxi || mini >= root->val){
            return false;
        }

        return checker(root->left, mini, root->val) && checker(root->right, root->val, maxi);
    }
    bool isValidBST(TreeNode* root) {
        return checker(root, LLONG_MIN, LLONG_MAX);
    }
};