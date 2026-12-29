class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty()) {
            return 0;
        }
        sort(intervals.begin(),intervals.end(), [](const vector<int>&a,const vector<int>&b){
        return a[1]<b[1];
        });

        int nonOverlapping = 1;
        int endTime = intervals[0][1];
        for(int i =1; i<intervals.size();i++){
            if (intervals[i][0] >= endTime) {
                nonOverlapping++;
                endTime = intervals[i][1];
            }
        }
        int total = intervals.size()-nonOverlapping;
        return total;
    }
};