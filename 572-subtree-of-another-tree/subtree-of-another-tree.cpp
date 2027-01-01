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
    bool isIdentical(TreeNode* root, TreeNode* subRoot) {
        if (root == NULL && subRoot == NULL) {
            return true;
        } else if (root == NULL || subRoot == NULL) {
            return false;
        }
        if (root->val != subRoot->val) {
            return false;
        }
        return isIdentical(root->left, subRoot->left) &&
               isIdentical(root->right, subRoot->right);
    }
    bool checkSubTree(TreeNode* root, TreeNode* subRoot) {
        if (root == NULL && subRoot == NULL) {
            return true;
        } else if (root == NULL || subRoot == NULL) {
            return false;
        }
        if (root->val == subRoot->val) {
            if(isIdentical(root, subRoot)){
                return true;
            }
        }
        int leftSubTree = checkSubTree(root->left, subRoot);
        if (leftSubTree) {
            return true;
        }
        return checkSubTree(root->right, subRoot);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return checkSubTree(root, subRoot);
    }
};