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
    int levels(TreeNode* root){  // LEVEL OF TREE  .. AND FOR HEIGHT JUST REMOVE THE  1...
    if(root==NULL) return 0;
    return 1 + max(levels(root->left),levels(root->right));
}
   void nthLevel(TreeNode* root,int level,int curr,vector<int>& v){
    if(root==NULL) return; // basecall
    if(curr==level){
         v.push_back(root->val);
         return;
    }  
    nthLevel(root->left,level,curr+1,v);    //call 1
    nthLevel(root->right,level,curr+1,v);     ///call 2
}
void levelOrder(TreeNode* root,vector<vector<int>>& ans){
    int n = levels(root);
    for(int i=1;i<=n;i++){
        vector<int> v;
        nthLevel(root,i,1,v);
        ans.push_back(v);
    }   
}
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        levelOrder(root,ans);
        return ans;
    }
};