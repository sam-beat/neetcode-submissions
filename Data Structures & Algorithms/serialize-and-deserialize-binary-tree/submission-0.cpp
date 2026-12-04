/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
     void helper(TreeNode* root, string &s){
           if(root == nullptr){
            s += "#,";
            return;
           }

           
           helper(root->left, s);
           helper(root->right, s);
           s += (to_string(root->val)+ ",");
     }
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s;
        helper(root, s);
        return s;
    }

TreeNode* build(vector<string>& nodes, int &idx){
    if(nodes[idx] == "#"){
        idx--;
        return nullptr; 
    }

    TreeNode* root = new TreeNode(stoi(nodes[idx--]));
    
    root->right = build(nodes, idx);
    root->left = build(nodes, idx);

    return root;
}
    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
       vector<string> nodes;
       string temp = "";
       for(char c: data){
        if(c != ','){
            temp += c;
        }else {
           
            nodes.push_back(temp);
             temp.erase();
        }
       }
       int n = nodes.size() - 1;
       return build(nodes, n);
        
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));