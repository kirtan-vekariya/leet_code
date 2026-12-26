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
TreeNode* f(vector<int>& preorder, int start, int end){
    if(start > end){
        return NULL;
    }
    TreeNode* root = new TreeNode(preorder[start]);
    int rootval = preorder[start];
    int leftend = end + 1;
    for(int i = start + 1; i <= end; i++){
        if(preorder[i] > rootval){
            leftend = i;
            break;
        }
    }
    root->left = f(preorder, start + 1, leftend - 1);
    root->right = f(preorder, leftend, end);
    return root;
}
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return f(preorder, 0, preorder.size() - 1);
    }
};