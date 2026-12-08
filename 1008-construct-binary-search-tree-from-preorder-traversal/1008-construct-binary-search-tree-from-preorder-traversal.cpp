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
    TreeNode* solver(int &i, vector<int> &preorder, long long mini, long long maxi){
        if(i == preorder.size() || preorder[i] >= maxi || preorder[i] <= mini){
            return NULL;
        }

        TreeNode* node = new TreeNode(preorder[i++]);

        node->left = solver(i, preorder, mini, node->val);
        node->right = solver(i, preorder, node->val, maxi);
        return node;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i = 0;
        return solver(i, preorder, LLONG_MIN, LLONG_MAX);        
    }
};