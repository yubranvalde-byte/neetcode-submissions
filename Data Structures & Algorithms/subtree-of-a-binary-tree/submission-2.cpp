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
private:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if ((!p && q) || (p && !q)) {
            return false;
        }
        if (!p && !q) {
            return true;
        }
        if (p->val == q->val && isSameTree(p->left, q->left)) {
            return isSameTree(p->right, q->right);
        } else {
            return false;
        }
        return true;
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root && subRoot) return false;
        if (!subRoot) return true;
        if (isSameTree(root, subRoot)) {
            return true;
        }
        return (isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot));

    }
};


