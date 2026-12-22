// Rewritten solution: the original accepted submission was made before LeetSync was set up.
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int xr = 0;
        for(int i=0;i<n;i++){
            xr ^= (i+1);
            xr ^= nums[i];
        }
        return xr;
    }
};
