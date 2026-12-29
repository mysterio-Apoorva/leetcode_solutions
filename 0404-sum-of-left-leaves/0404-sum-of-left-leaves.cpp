/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void helper(TreeNode* root, bool isLeft, int& sum) {
        if (root == nullptr)
            return;

        if (root->left == nullptr && root->right == nullptr) {
            if (isLeft)
                sum += root->val;
            return;
        }

        helper(root->left, true, sum);
        helper(root->right, false, sum);
    }

    int sumOfLeftLeaves(TreeNode* root) {
        int sum = 0;
        helper(root, false, sum);
        return sum;
    }
};