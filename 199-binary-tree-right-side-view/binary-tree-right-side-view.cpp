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
    void viewFunc(TreeNode* root,int hd,vector<int>&ans){
        if(root==NULL){
            return;
        }
        if(ans.size()==hd){ //hd is horizontal dist wrt origin ie 0. on right +1 on left -1 
            ans.push_back(root->val);
        }
        viewFunc(root->right,hd+1,ans);
        viewFunc(root->left,hd+1,ans);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        viewFunc(root,0,ans);
        return ans;
    }
};