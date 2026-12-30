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
TreeNode* solve(TreeNode* root,int target){
    if(!root) return nullptr;
    root->left=solve(root->left,target);
    root->right=solve(root->right,target);
     if(root->left==nullptr && root->right==nullptr && root->val==target){
       // delete root;
        return nullptr;
    }
    return root;
}
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        if(!root) return nullptr;
        return solve(root,target);
        return root;
    }
};