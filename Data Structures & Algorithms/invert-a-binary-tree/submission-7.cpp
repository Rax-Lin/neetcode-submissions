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
    void dfs_swap(TreeNode* root){
        if(root->left != nullptr) dfs_swap(root->left);
        if(root->right != nullptr) dfs_swap(root->right);
        if(root->left != nullptr || root->right != nullptr){
            TreeNode* swap_node = root->left;
            root->left = root->right;
            root->right = swap_node;
        }
        return;
    }
    TreeNode* invertTree(TreeNode* root) {
        if(root == nullptr) return root;
        dfs_swap(root);
        return root;
    }
};
