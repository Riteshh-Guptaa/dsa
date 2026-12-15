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
    TreeNode* solver(vector<int> &inorder, vector<int> &postorder, int &index, unordered_map<int, int> &mp, int left, int right){
        if(left > right) return NULL;
        TreeNode* node = new TreeNode(postorder[index]);
        int i = mp[postorder[index--]];
        node->right = solver(inorder, postorder, index, mp, i + 1, right);
        node->left = solver(inorder, postorder, index, mp, left, i - 1);
        return node;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int, int> mp;
        for(int i = 0; i < postorder.size(); i++){
            mp[inorder[i]] = i;
        }
        int index = postorder.size() -1;
        TreeNode* node = solver(inorder, postorder, index, mp, 0, postorder.size() - 1);
        return node;
    }
};