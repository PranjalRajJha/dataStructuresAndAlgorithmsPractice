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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, map<int, multiset<int>>>
            mp;  // Store nodes sorted by: column (x) -> level (y) -> sorted node values
        queue<pair<TreeNode*, pair<int, int>>>
            q; // Queue for BFS storing {current node, {column_x, level_y}}
        if (!root)
            return {};
        q.push({root, {0, 0}});
        while (!q.empty()) { 
            auto it = q.front();
            q.pop();
            TreeNode* node = it.first; //pointer to curr node
            int x = it.second.first; //horiz dist (col no.)
            int y = it.second.second; //vertical dist (level)
            mp[x][y].insert(node->val); //insert into multiset (map)
            if (node->left) {
                q.push({node->left, {x - 1, y + 1}});
            }
            if (node->right) {
                q.push({node->right, {x + 1, y + 1}});
            }
        }
        vector<vector<int>> ans;
        for (auto it : mp) { //iterate each vertical col
            vector<int> col; //temp vector to coll node val at perticular col
            for (auto q : it.second) { // Iterate through each level (sorted from top to bottom y) in a perticular col
                col.insert(col.end(), q.second.begin(), q.second.end());
                // insert at end, all sorted values at this (x, y) position into the column vector
            }
            ans.push_back(col);
        }
        return ans;
    }
};