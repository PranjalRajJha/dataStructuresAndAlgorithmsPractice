class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxIdx = 0;
        int n = nums.size();
        for(int i = 0 ; i < n; i++){
            if(i>maxIdx){
                return false; //i is at an idx where maxIdx jump isnot possible
            }
            int idxToJump = i + nums[i]; //curr posn+max dist possible to reach frm there
            maxIdx = max(maxIdx,idxToJump);
            if(maxIdx >= n-1){
                return true; //logic h
            }
        }
        return false;
    }
};