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
    vector<vector<int>>ans;
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root==NULL) return ans;
        queue<TreeNode*>q;
        TreeNode* curr=root;
        q.push(curr);
        while(!q.empty()){
            int n=q.size();
            vector<int>level;
            for(int i=0;i<n;i++){
                TreeNode* a=q.front();
                q.pop();
            if(a->left!=nullptr){
                q.push(a->left);
                
            }
            if(a->right!=nullptr){
                q.push(a->right);
            }
            level.push_back(a->val);
        }
        ans.push_back(level);
    }
    return ans; 
    }
};