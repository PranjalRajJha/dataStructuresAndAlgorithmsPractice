class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxIdx = 0;
        int n = nums.size();
        for(int i = 0 ; i < n; i++){
            if(i>maxIdx){
                return false;
            }
            int idxToJump = i + nums[i];
            maxIdx = max(maxIdx,idxToJump);
            if(maxIdx >= n-1){
                return true;
            }
        }
        return false;
    }
};