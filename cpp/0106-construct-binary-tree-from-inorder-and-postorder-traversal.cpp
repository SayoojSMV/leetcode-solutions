#include <unordered_map>
#include <vector>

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
    unordered_map<int, int> inorderIndex;

    TreeNode* build(const vector<int>& inorder, int inStart, int inEnd,
                    const vector<int>& postorder, int postStart, int postEnd) {
        if (inStart > inEnd || postStart > postEnd) {
            return nullptr;
        }

        int rootVal = postorder[postEnd];
        TreeNode* root = new TreeNode(rootVal);

        int inRoot = inorderIndex[rootVal];
        int rightCount = inEnd - inRoot;

        root->right = build(inorder, inRoot + 1, inEnd,
                            postorder, postEnd - rightCount, postEnd - 1);
        root->left = build(inorder, inStart, inRoot - 1,
                           postorder, postStart, postEnd - rightCount - 1);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        inorderIndex.clear();
        inorderIndex.reserve(inorder.size());

        for (int i = 0; i < static_cast<int>(inorder.size()); ++i) {
            inorderIndex[inorder[i]] = i;
        }

        return build(inorder, 0, static_cast<int>(inorder.size()) - 1,
                     postorder, 0, static_cast<int>(postorder.size()) - 1);
    }
};