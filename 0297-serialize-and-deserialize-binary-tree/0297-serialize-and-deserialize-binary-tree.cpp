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

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string data;
        if(root == nullptr)return data;
        data += to_string(root->val) + ',';
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(node->left != nullptr){
                q.push(node->left);
                data += to_string(node->left->val) + ',';
            }
            else data += "#,";
            if(node->right != nullptr){
                q.push(node->right);
                data += to_string(node->right->val) + ',';
            }
            else data += "#,";
        }
        return data;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.size() == 0)return NULL;
        TreeNode* root;
        stringstream s(data);
        string val;
        getline(s, val, ',');
        root = new TreeNode(stoi(val));
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            getline(s, val, ',');
            if(val == "#")node->left = nullptr;
            else{
                node->left = new TreeNode(stoi(val));
                q.push(node->left);
            }
            getline(s, val, ',');
            if(val == "#")node->right = nullptr;
            else{
                node->right = new TreeNode(stoi(val));
                q.push(node->right);
            }
        }
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));