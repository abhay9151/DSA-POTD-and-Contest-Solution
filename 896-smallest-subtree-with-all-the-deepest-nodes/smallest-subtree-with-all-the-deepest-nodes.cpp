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
    pair<TreeNode*, int> traversal(TreeNode* r) {
        if (!r) return {nullptr, 0};

        auto L = traversal(r->left);
        auto R = traversal(r->right);

        if (L.second > R.second) {
            return {L.first, L.second + 1};
        }
        if (R.second > L.second) {
            return {R.first, R.second + 1};
        }
        return {r, L.second + 1};
    }

    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        return traversal(root).first;
    }
};