/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> res;

        helper(root, res);
        return res;
    }
    void helper(TreeNode* node, vector<vector<int>>& res) {
        if (node == nullptr)
            return;

        queue<TreeNode*> q;
        q.push(node);
        int l2r = 1;
        
        while (!q.empty()) {
            int lvlsize = q.size();
            vector<int> tmp(lvlsize);
            int first =0;
            int last =lvlsize-1;
            

            while (lvlsize--) {
                TreeNode* t = q.front();
                q.pop();
                if(l2r){
                    tmp[first]= t->val;
                    first++;
                } else {
                    tmp[last]= t->val;
                    last--;
                }
                if(t->left != NULL){
                    q.push(t->left);
                }
                if(t->right != NULL){
                    q.push(t->right);
                }

            }
            res.push_back(tmp);
            l2r = 1 - l2r;
        }
    }
};