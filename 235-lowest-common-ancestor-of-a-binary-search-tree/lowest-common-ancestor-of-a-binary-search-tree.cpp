/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

// first case me hamne man liya he p>q ;
// main trick of this question is that for LCA of BST the root->val>p->val && root->val<q->val; and if root->val>p->val lft me usse search karenge hamne p ko bad man rakha he vice versa. 
class Solution {
        TreeNode* ans=NULL;
        void solve(TreeNode* root,TreeNode* p,TreeNode* q){
            if(root==NULL)return;
            if(root==p || root==q){
                ans=root;
                return;
            }
            if(root->val<p->val){
                solve(root->right,p,q);
            }
            else if(root->val>q->val){
                solve(root->left,p,q);
            }
            else{
                ans=root;
                return;
            }

        }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL)return 0;
        if(p->val<q->val){
            solve(root,p,q);
        }
        else{
            solve(root,q,p);
        }
        return ans;
    }
};