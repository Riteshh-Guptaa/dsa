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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, map<int, multiset<int>>> mp;
        vector<vector<int>> ans;
        if(root == NULL) return ans;

        queue<pair<TreeNode*, pair<int, int>>> q;
        q.push({root, {0, 0}});

        while(!q.empty()){
            auto[node, pos] = q.front();
            q.pop();

            mp[pos.second][pos.first].insert(node->val);

            if(node->left){
                q.push({node->left, {pos.first + 1, pos.second - 1}});

            }
            if(node->right){
                q.push({node->right, {pos.first + 1, pos.second + 1}});
            }
        }

        for(auto &key : mp){
            vector<int> temp;
            for(auto &row : key.second){
                for(int i : row.second){
                    temp.push_back(i);
                }
            }
            ans.push_back(temp);
        }
        return ans;
    }
};