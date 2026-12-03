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
    void backtrack(TreeNode* root, int targetSum, int currentSum, vector<vector<int>>& result, vector<int>& current){
        if (!root) {
            return;
        }

        current.push_back(root->val);
        currentSum += root->val;

        if (!root->left && !root->right && currentSum == targetSum) {
            result.push_back(current);
        }

        if (root->left) {
            backtrack(root->left, targetSum, currentSum, result, current);
        }

        if (root->right) {
            backtrack(root->right, targetSum, currentSum, result, current);
        }

        current.pop_back();
    }

public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> result;
        vector<int> current;

        backtrack(root, targetSum, 0, result, current);
        return result;
    }
};