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
    void display(TreeNode* root,vector<int>& ans){
    if(root==NULL) return; // basecall
    display(root->left,ans);    //call 1
    ans.push_back(root->val);
    display(root->right,ans);     ///call 2
}
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        display(root,ans);
        return ans;
    }
};