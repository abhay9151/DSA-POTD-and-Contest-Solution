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
    TreeNode* ans=NULL;
    int solve(TreeNode* root, TreeNode* p, TreeNode* q){
            TreeNode* curr=root;
            if(curr==NULL)return 0;
            int right=solve(curr->right,p,q);
            int left=solve(curr->left,p,q);
            int self=0;
            if(curr==p || curr==q){
                self=1;
            }
            int total=right+left+self;
            if(total==2 && ans==NULL){
                ans=curr;
            }
            return total;
    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        solve(root,p,q);
        return ans;
    }
};