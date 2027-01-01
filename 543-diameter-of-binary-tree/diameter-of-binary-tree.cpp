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
    int findHt(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }
        int leftHt = findHt(root->left);
        int rightHt = findHt(root->right);
        return max(leftHt,rightHt) + 1;
    }
    int findDiameter(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }
        int currDia = findHt(root->left)+findHt(root->right);
        int leftDia = findDiameter(root->left);
        int rightDia = findDiameter(root->right);
        int Dia= max({leftDia, rightDia, currDia});
        return Dia;
    }
    int diameterOfBinaryTree(TreeNode* root) { return findDiameter(root); }
};