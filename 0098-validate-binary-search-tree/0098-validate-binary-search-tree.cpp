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
    TreeNode* prev_node = nullptr;
    bool flag = true;
    
    void inorder_trav(TreeNode* root){

        if(root == nullptr) return;

        inorder_trav(root->left);
        if(prev_node != nullptr && root->val <= prev_node->val){
            flag = false;
            return;
        }
        prev_node = root;
        inorder_trav(root->right);
    }
    bool isValidBST(TreeNode* root) {
        
        //1. perfrom inorder trav
        inorder_trav(root);

        //2. return the result stored in the flag
        return flag;
    }
};