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

    bool isValidBST(TreeNode* root) {
        TreeNode* node = root;
        TreeNode* prev = NULL;
        bool ans = true;

        while(node){
            if(node->left == NULL){
                if(prev && prev->val >= node->val){
                    ans = false;
                }

                prev = node;
                node = node->right;
            }
            else{
                TreeNode* temp = node->left;

                while(temp->right && temp->right != node){
                    temp = temp->right;
                }

                if(temp->right == NULL){
                    temp->right = node;
                    node = node->left;
                }
                else{
                    temp->right = NULL;

                    if(prev && prev->val >= node->val){
                        ans = false;
                    }

                    prev = node;
                    node = node->right;
                }
            }
        }

        return ans;
    }
};