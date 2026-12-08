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
    TreeNode* first = NULL;
    TreeNode* middle = NULL;
    TreeNode* last = NULL;
    TreeNode* prev = NULL;
    void recoverTree(TreeNode* root) {
        TreeNode* curr = root;
        inorder(curr);
        if(last == NULL){
            swap(first->val, middle->val);
        }else{
            swap(first->val, last->val);
        }
    }
    void inorder(TreeNode* curr){
        if(curr == NULL) return;
        inorder(curr->left);
        if(prev && prev->val > curr->val){
            if(first == NULL){
                first = prev;
                middle = curr;
            }else{
                last = curr;
            }
        }
        prev = curr;
        inorder(curr->right);
    }    
};