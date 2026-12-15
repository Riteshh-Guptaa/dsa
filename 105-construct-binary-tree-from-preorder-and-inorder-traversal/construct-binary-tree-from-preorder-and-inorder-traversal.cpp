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
    TreeNode* solver(vector<int> &preorder, vector<int> &inorder, int &index, unordered_map<int, int>& mp, int left, int right){
        if(left > right) return NULL;
        TreeNode* node = new TreeNode(preorder[index]);
        int i = mp[preorder[index++]];
        node->left = solver(preorder, inorder, index, mp, left, i - 1);
        node->right = solver(preorder, inorder, index, mp, i + 1, right);
        return node;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> mp;
        for(int i = 0; i < inorder.size(); i++){
            mp[inorder[i]] = i;
        }
        int index = 0;
        TreeNode* node = solver(preorder, inorder, index, mp, 0, preorder.size() -1);
        return node;
    }

};