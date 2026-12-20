class Solution {
private:
    void dfs(int i, const vector<int>& nums, vector<int>& curr,
             vector<vector<int>>& res) {
        int n = nums.size();
        if (i == n) {
            res.push_back(curr);
            return;
        }
        // include number
        curr.push_back(nums[i]);
        dfs(i + 1, nums, curr, res);
        // remove number
        curr.pop_back();
        dfs(i + 1, nums, curr, res);
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> res;
        vector<int> curr;
        res.reserve(1 <= n);
        dfs(0, nums, curr, res);

        return res;
    }
};