class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> result;
        int n = intervals.size();
        if (n <= 1)
            return intervals;
        result.push_back(intervals[0]);
        for (int i = 1; i < n; i++) {
            if (result.back()[1] < intervals[i][0]){ //no overlap case
                result.push_back(intervals[i]);
            }else{ //overlap case
                result.back()[1] = max(result.back()[1],intervals[i][1]);
            }
        }
        return result;
    }
};