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
    void insert_node(TreeNode* root,TreeNode* new_node,bool& inserted){

        if(root == nullptr || inserted == true) return;

        if(new_node->val < root->val){
            if(root->left == nullptr){
                root->left = new_node;
                inserted = true;
                return;
            }
            else insert_node(root->left,new_node,inserted);
        }
        else{
            if(root->right == nullptr){
                root->right = new_node;
                inserted = true;
                return;
            }
            else insert_node(root->right,new_node,inserted);
        }
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        
        if(root == nullptr){
            TreeNode* new_node = new TreeNode(val);
            return new_node;
        }
        
        bool inserted = false;
        TreeNode* new_node = new TreeNode(val);

        insert_node(root,new_node,inserted);

        return root;
    }
};