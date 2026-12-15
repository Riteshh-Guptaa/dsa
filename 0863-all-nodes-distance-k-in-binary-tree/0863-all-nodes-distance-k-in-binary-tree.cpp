/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void parentHolder(unordered_map<TreeNode*, TreeNode*> &mp, TreeNode* root){
        if(root == NULL) return;
        if(root->left){
            mp[root->left] = root;
        }
        if(root->right){
            mp[root->right] = root;
        }
        parentHolder(mp, root->left);
        parentHolder(mp, root->right);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        
        unordered_map<TreeNode*, TreeNode*> mp;
        parentHolder(mp, root);
        vector<int> ans;
        if(target == NULL) return ans;
        queue<TreeNode*> q;
        q.push(target);
        unordered_set<TreeNode*> visited;
        visited.insert(target);
        while(!q.empty()){
            int size = q.size();
            if(k == 0) break;
            for(int i = 0; i < size; i++){
                TreeNode* node = q.front();
                q.pop();
                if(node->left && visited.find(node->left) == visited.end()){
                    visited.insert(node->left);
                    q.push(node->left);
                }
                if(node->right && visited.find(node->right) == visited.end()){
                    q.push(node->right);
                    visited.insert(node->right); 
                }
                if(mp.find(node) != mp.end() && visited.find(mp[node]) == visited.end()){
                    q.push(mp[node]);
                    visited.insert(mp[node]);
                }
            }
            k--;
        }

        while(!q.empty()){
            ans.push_back(q.front()->val);
            q.pop();
        }
        return ans;
    }
};