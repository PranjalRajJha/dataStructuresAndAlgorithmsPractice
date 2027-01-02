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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        queue<TreeNode*>q;
        vector<long long>levelSum;
        if(root==NULL){
            return -1;
        }
        q.push(root);
        while(!q.empty()){
            int levelSize = q.size();
            long long currSum = 0;
            for(int i=0;i<levelSize;i++){
                TreeNode* curr = q.front();
                q.pop();
                currSum += curr->val;
                if(curr->left){
                    q.push(curr->left);
                }
                if(curr->right){
                    q.push(curr->right);
                }
            }
            levelSum.push_back(currSum);
        }
        if(levelSum.size()<k){
                return -1;
        }
        sort(levelSum.begin(),levelSum.end(),greater<long long>());
        return levelSum[k-1];

    }
};