/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool exist(TreeNode* root, TreeNode* target) {
        if (root == nullptr)
            return false;
        if (root == target)
            return true;
        if (exist(root->left, target))
            return true;

        if (exist(root->right, target))
            return true;
        return false;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (p == root or q == root)
            return root;

        else if (exist(root->left, p) and exist(root->right, q))
            return root;
        else if (exist(root->right, p) and exist(root->left, q))
            return root;

        else if (exist(root->left, p) and exist(root->left, q))
            return lowestCommonAncestor(root->left, p, q);

        // (exist(root->right, p) and exist(root->right, q))
        else
            return lowestCommonAncestor(root->right, p, q);
    }
};