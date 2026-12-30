class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {
        vector<vector<int>> result;
        int i = 0;
        int n = intervals.size();
        // left half
        while (i < n && intervals[i][1] <
                            newInterval[0]) { // interval ka endtime is less
                                              // then naye ka start time
            result.push_back({intervals[i]});
            i++;
        }
        // central half or overlaping intervals merged
        while (i < n &&
               intervals[i][0] <=
                   newInterval[1]) { // when start time of intervals is less
                                     // then or eql to end time of new interval
            newInterval[0] = min(newInterval[0], intervals[i][0]);
            newInterval[1] = max(newInterval[1], intervals[i][1]);
            i++;
        }
        result.push_back(newInterval);
        // right half
        while (i < n) { // interval ka start time is more then naye ka end time
            result.push_back({intervals[i]});
            i++;
        }
        return result;
    }
};