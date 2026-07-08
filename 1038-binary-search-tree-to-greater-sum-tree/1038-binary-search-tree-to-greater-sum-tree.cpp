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
    /*
    Inorder (Left → Root → Right) gives values in ascending order.
    Reverse inorder (Right → Root → Left) visits nodes from largest to smallest.

    Maintain a running sum:

    Add the current node's value to sum.
    Update the node's value with sum.
    */
    int sum = 0;
    void inorder(TreeNode* root) {
        if (!root)
            return;

        inorder(root->right);
        sum += root->val;
        root->val = sum;
        inorder(root->left);
    }
    TreeNode* bstToGst(TreeNode* root) {
        inorder(root);
        return root;
    }
};