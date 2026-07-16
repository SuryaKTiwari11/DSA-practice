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
    TreeNode* prev = nullptr;
    bool isValid = true;
    void f(TreeNode* root) {
        if (root == nullptr)
            return;
        f(root->left);
        if (prev and prev->val >= root->val) {
            isValid = false;
            return;
        }
        prev = root;
        f(root->right);
    }
    bool isValidBST(TreeNode* root) {
        f(root);
        return isValid;
    }
};