// Rewritten solution: the original accepted submission was made before LeetSync was set up.
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // Boyer-Moore Voting Algorithm
        int cnt = 0, el = 0;
        for(int i=0;i<nums.size();i++){
            if(cnt==0){
                el = nums[i];
                cnt = 1;
            }else if(nums[i]==el){
                cnt++;
            }else{
                cnt--;
            }
        }
        return el;
    }
};
