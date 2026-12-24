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
    int maxDepth(TreeNode* root) {
        if (!root) {
            return 0;
        }
            if (!root->left && root->right) {
                return maxDepth(root->right) + 1;
            }
            if (root->left && !root->right) {
                return maxDepth(root->left) + 1;
            }
            int lft = maxDepth(root->left);
            int rgt = maxDepth(root->right);
            if (lft > rgt) {
                return 1 + lft;
            } else {
                return 1 + rgt;
        }
    }
};
