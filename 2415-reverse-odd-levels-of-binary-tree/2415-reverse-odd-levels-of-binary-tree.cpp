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
int i = 0;
public:
    TreeNode* reverseOddLevels(TreeNode* root) {
        
        if(root == NULL){
            return NULL;
        }
        rootV(root->left, root->right, 1);
        return root;

    }

    void rootV(TreeNode* left, TreeNode* right, int i){

        if(left == NULL || right == NULL){
            return;
        }

        if(i % 2 != 0){
            swap(left->val, right->val);
        }

        rootV(left->left, right->right, i + 1);
        rootV(left->right, right->left, i + 1);

    }
};