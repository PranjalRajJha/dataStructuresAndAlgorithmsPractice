class Solution {
public:
    int jump(vector<int>& nums) {
        int l = 0, r = 0;
        int maxJumps = 0;
        int n = nums.size();
        while (r < n - 1) {
            int farthest = 0;
            for (int i = l; i <= r; i++) { //dist range calculation
                farthest = max(farthest, i + nums[i]);
            }
            l = r + 1; //new left is old right + 1
            r = farthest; //new right is farthest (making a range)
            maxJumps++; //no of ranges is basically the no of jumps
        }
        return maxJumps;
    }
};