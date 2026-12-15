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
    int countNodes(TreeNode* root) {
        if(root == NULL) return 0;
        int leftHeight = 0, rightHeight = 0;
        TreeNode* temp = root;
        while(temp){
            temp = temp->left;
            leftHeight++;
        }
        temp = root;
        while(temp){
            temp = temp->right;
            rightHeight++;
        }

        if(leftHeight == rightHeight){
            return (1 << rightHeight) - 1;
        }
        return countNodes(root->left) + countNodes(root->right) + 1;
    }
};