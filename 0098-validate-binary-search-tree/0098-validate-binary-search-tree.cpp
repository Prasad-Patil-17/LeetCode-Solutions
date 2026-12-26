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
    void inorder_trav(TreeNode* root,vector<int>& result){
        if(root == nullptr) return;

        inorder_trav(root->left,result);
        result.push_back(root->val);
        inorder_trav(root->right,result);
    }

    bool isValidBST(TreeNode* root) {
        
        vector<int> result;

        //1. perform inorder traversal
        inorder_trav(root,result);

        //2. traverse the result array
        for(int i=1;i<result.size();i++){
            if(result[i] <= result[i-1]) return false;
        }

        return true;

    }
};