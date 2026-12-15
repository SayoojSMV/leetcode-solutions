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
    int helper(TreeNode* node, int current) {
        if (!node) {
            return 0;
        }

        int nextVal = current * 10 + node->val;

        if (!node->left && !node->right) {
            return nextVal;
        }

        return helper(node->left, nextVal) + helper(node->right, nextVal);

    }

public:
    int sumNumbers(TreeNode* root) {
        return helper(root, 0);
    }
};