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
    void recoverTree(TreeNode* root) {
        vector<int> ans;
        solver(root, ans);
        sort(ans.begin(), ans.end());
        int i = 0;
        solver2(root, ans, i);
    }
    void solver(TreeNode* root, vector<int> &ans){
        if(root == NULL) return;
        solver(root->left, ans);
        ans.push_back(root->val);
        solver(root->right, ans);
    }
    void solver2(TreeNode* root, vector<int> &ans, int &i){
        if(root == NULL || i >= ans.size()) return;
        solver2(root->left, ans, i);
        root->val = ans[i++];
        solver2(root->right, ans, i);
    }
};