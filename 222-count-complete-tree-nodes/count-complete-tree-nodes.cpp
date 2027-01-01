/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    // int totalNodes(TreeNode* root){
    //     if(root == NULL){
    //         return 0;
    //     }
    //     int leftTotal = totalNodes(root->left);
    //     int rightTotal = totalNodes(root->right);
    //     int total = leftTotal + rightTotal + 1;
    //     return total;
    // }
    int countNodes(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }
        int leftHeight = 0, rightHeight = 0;
        TreeNode *l = root, *r = root;
        while(l){
            leftHeight++;
            l = l->left;
        }
        while(r){
            rightHeight++;
            r = r->right;
        }
        if(leftHeight == rightHeight){
            return (1 << leftHeight) -1; //computes (2^leftheight)-1
        }
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};