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
    int maxdepth = -1;
    int count = 0;
    TreeNode* ans = NULL;
    void findDepth(TreeNode* root, int depth) {
        if(root == NULL) return;

        if(root->left == NULL && root->right == NULL) {
            maxdepth = max(maxdepth, depth);
        }

        findDepth(root->left, depth+1);
        findDepth(root->right, depth+1);
    }

    int solve(TreeNode* root, int depth) {
        if(root == NULL) return 0;
        int right = solve(root->right, depth+1);
        int left = solve(root->left, depth+1);

        int self = 0;

        if(root->left == NULL && root->right == NULL && depth == maxdepth) {
            self = 1;
        }
        int total = right + left + self;
        if(total == count && ans == NULL) {
            ans = root;
        }

        return total;
    }

public:
    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        if(root == NULL) return NULL;
        findDepth(root, 0);
        count = solve(root, 0);
        ans = NULL;
        solve(root, 0);

        return ans;
    }
};