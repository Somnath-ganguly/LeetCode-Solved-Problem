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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
       vector<vector<int>> res;

       lOrderBot(root, res);
       reverse(res.begin(), res.end());
       return res; 
    }

    void lOrderBot(TreeNode* root, vector<vector<int>> &res){
        if(root == nullptr) return;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int lsize = q.size();
            vector<int> tmp(lsize);

            int i=0;

            while(lsize--){
                TreeNode* t= q.front();
                q.pop();
                tmp[i++]= t->val;

                if(t->left != nullptr)
                    q.push(t->left);
                
                if(t->right != nullptr)
                    q.push(t->right);
            }
            res.push_back(tmp);
        }
    }
};