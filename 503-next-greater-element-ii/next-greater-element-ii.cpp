class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        stack<int>st;
        vector<int>arr(n,-1);
        for(int i = 2* n-1 ; i>=0;i--){ //reversed looping
            int curr = nums[i%n]; //curr elem in circ 
            while(!st.empty()&&st.top()<=curr){ //stack top elem is small then curr
                st.pop();
            }
            if(i < n && !st.empty()){
                arr[i]=st.top();
            }
            st.push(curr);
        }
        return arr;
    }
};