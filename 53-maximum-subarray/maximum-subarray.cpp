// Rewritten solution: the original accepted submission was made before LeetSync was set up.
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // Kadane's Algorithm
        int sum = 0, maxi = INT_MIN;
        for(int i=0;i<nums.size();i++){
            sum += nums[i];
            maxi = max(maxi, sum);
            if(sum<0) sum = 0;
        }
        return maxi;
    }
};
