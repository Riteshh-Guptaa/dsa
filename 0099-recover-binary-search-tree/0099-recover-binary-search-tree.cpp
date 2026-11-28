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
    void changingNodes(TreeNode* root, TreeNode*& first, TreeNode*& middle, TreeNode*& last, TreeNode*& prev){
        TreeNode* curr = root;
        if(curr == NULL) return;
        changingNodes(root->left, first, middle, last, prev);

        if(prev != NULL && prev->val > root->val){
            if(first == NULL){
                first = prev;
                middle = root;
            }else{
                last = root;
            }
        }
        prev = root;
        changingNodes(root->right, first, middle, last, prev);

    }
    void recoverTree(TreeNode* root) {
        TreeNode* first = NULL;
        TreeNode* middle = NULL;
        TreeNode* last = NULL;
        TreeNode* prev = NULL;

        changingNodes(root, first, middle, last, prev);
        if(last == NULL){
            int x = first->val;
            first->val = middle->val;
            middle->val = x;
        }else{
            int x = first->val;
            first->val = last->val;
            last->val = x;
        }
    }
};