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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        queue<TreeNode*>q;
        if(root==nullptr)return {};
        TreeNode* curr=root;
        int l=1;
        q.push(curr);
        while(!q.empty()){
            int n=q.size();
            vector<int>level;
            for(int i=0;i<n;i++){
                TreeNode*a=q.front();
                q.pop();
                if(a->left!=nullptr){
                        q.push(a->left);
                }
                if(a->right!=nullptr){
                        q.push(a->right);
                }
                level.push_back(a->val);
            }
            if(l%2==0){
                reverse(level.begin(),level.end());
            }
            ans.push_back(level);
            l++;
            }
        return ans;
    }
};