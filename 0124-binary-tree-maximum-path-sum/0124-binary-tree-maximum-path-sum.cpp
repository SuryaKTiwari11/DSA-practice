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
    int ans = INT_MIN;

    int f(TreeNode* root) {
        if (!root)
            return 0;
        int left = max(0, f(root->left));
        int right = max(0, f(root->right));
        ans = max(ans, root->val + right + left);
        return root->val + max(right, left);
    }

    int maxPathSum(TreeNode* root) {
        if (!root)
            return 0;
        f(root);
        return ans;
    }
};