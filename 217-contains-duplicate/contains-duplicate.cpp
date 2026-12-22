// Rewritten solution: the original accepted submission was made before LeetSync was set up.
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> st;
        for(int i=0;i<nums.size();i++){
            if(st.count(nums[i])) return true;
            st.insert(nums[i]);
        }
        return false;
    }
};
