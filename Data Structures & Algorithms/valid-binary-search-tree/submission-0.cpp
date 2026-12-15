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
public:
    bool fun(TreeNode* root, int l, int h) {
        if(!root) return true;
        if(l < root->val && h > root->val) {
            return fun(root->left, l, root->val) && fun(root->right, root->val, h);
        }
        return false;
    }
    bool isValidBST(TreeNode* root) {
        return fun(root, INT_MIN, INT_MAX);
    }
};
