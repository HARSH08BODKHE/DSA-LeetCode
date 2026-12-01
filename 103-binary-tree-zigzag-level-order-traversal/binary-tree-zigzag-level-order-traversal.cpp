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
    int levels(TreeNode* root){
        if(root==NULL) return 0;
        return 1 + max(levels(root->left),levels(root->right));
    }
    void nthLevelOdd(TreeNode* root,int level,int curr,vector<int>& v){
        if(root==NULL) return; // basecall
        if(curr==level){
            v.push_back(root->val);
            return;
        }  
        nthLevelOdd(root->left,level,curr+1,v);   
        nthLevelOdd(root->right,level,curr+1,v); 
    }  
    void nthLevelEven(TreeNode* root,int level,int curr,vector<int>& v){
        if(root==NULL) return; // basecall
        if(curr==level){
            v.push_back(root->val);
            return;
        }  
        nthLevelEven(root->right,level,curr+1,v); 
        nthLevelEven(root->left,level,curr+1,v);   
    }  
    void zigzagOrder(TreeNode* root,vector<vector<int>>& ans){
        int n = levels(root);
        for(int i=1;i<=n;i++){
         vector<int> v;
         if(i%2==0) nthLevelEven(root,i,1,v);
         else  nthLevelOdd(root,i,1,v);
         ans.push_back(v);
        }   
    }

    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        zigzagOrder(root,ans);
        return ans;

    }
};