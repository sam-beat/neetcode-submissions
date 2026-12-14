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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p && !q) return true;
        if(p && !q) return false;

        if(!p && q) return false;

        if( p && q) {
            if(p->val == q->val) {
                bool l = isSameTree(p->left, q->left);
                bool r = isSameTree(p->right, q->right);

                if(l && r) return true;
            }
        }
        return false;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        queue<TreeNode*>q;
        q.push(root);

        while(q.empty() == false) {
            TreeNode* n = q.front();
            q.pop();

            if(isSameTree(n, subRoot)) return true;

            if(n->left != nullptr) q.push(n->left);
            if(n->right != nullptr) q.push(n->right);
        }

        return false;
    }
};
