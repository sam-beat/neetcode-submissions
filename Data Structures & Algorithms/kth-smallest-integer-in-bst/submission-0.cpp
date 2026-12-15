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
TreeNode* iosHelp(TreeNode* root, TreeNode* curr) {
    while(root->right && root->right != curr ) root = root->right;

    return root;
}
    int kthSmallest(TreeNode* root, int k) {
        if(!root) return -1;
        int count = 0;
        TreeNode* curr = root;
        while(curr != nullptr) {
             if(curr->left == nullptr) {
                count++;
                if(count == k) {
                    return curr->val;
                }
                curr = curr->right;
             }else  {
                TreeNode* inOrdSuc = iosHelp(curr->left, curr);
                if(inOrdSuc->right == nullptr) {
                    inOrdSuc->right = curr;
                    curr = curr->left;
                }else {
                    inOrdSuc->right = nullptr;
                    count++;
                    if(count == k) return curr->val;
                    curr = curr->right;
                }

             }
        }
return -1;
    }
};
