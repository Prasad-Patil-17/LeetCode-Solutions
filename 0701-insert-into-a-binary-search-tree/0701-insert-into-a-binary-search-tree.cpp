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
    void insert_node(TreeNode* root,int val){

        if(root == nullptr) return;

        if(val < root->val){
            if(root->left == nullptr){
                root->left = new TreeNode(val);
                return;
            }
            else insert_node(root->left,val);
        }
        else{
            if(root->right == nullptr){
                root->right = new TreeNode(val);
                return;
            }
            else insert_node(root->right,val);
        }
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        
        if(root == nullptr) return new TreeNode(val);

        insert_node(root,val);

        return root;
    }
};