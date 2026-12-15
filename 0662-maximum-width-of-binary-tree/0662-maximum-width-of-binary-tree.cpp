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
    int widthOfBinaryTree(TreeNode* root) {
        if(root == NULL) return 0;
        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});
        unsigned long long maxi = 0;
        while(!q.empty()){
            int size = q.size();
            unsigned long long start = q.front().second;
            unsigned long long last = 0;
            for(int i = 0; i < size; i++){
                auto[node, x] = q.front();
                q.pop();
                if(i == size - 1){
                    last = x;
                    last -= start;
                }
                if(node->left){
                    q.push({node->left, 2 * x + 1});
                }
                if(node->right){
                    q.push({node->right, 2 * x + 2});
                }
            }
                maxi = max(maxi, last + 1);

        }
            return maxi;

    }
};