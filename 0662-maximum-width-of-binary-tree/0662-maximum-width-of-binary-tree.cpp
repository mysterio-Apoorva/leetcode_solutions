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
    int widthOfBinaryTree(TreeNode* root) {
        if (root == nullptr)
            return 0;

        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});
        unsigned long long best = 0;

        while (!q.empty()) {
            int n = q.size();
            unsigned long long first = q.front().second;
            unsigned long long last = first;

            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front().first;
                unsigned long long idx = q.front().second - first;
                last = q.front().second;
                q.pop();

                if (node->left) q.push({node->left, 2 * idx});
                if (node->right) q.push({node->right, 2 * idx + 1});
            }

            best = max(best, last - first + 1);
        }

        return best;
    }
};