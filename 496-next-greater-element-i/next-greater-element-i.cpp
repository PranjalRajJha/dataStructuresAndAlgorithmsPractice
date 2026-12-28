class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nge;
        stack<int> st;
        int n2 = nums2.size(), n1 = nums1.size();
        for (int i = n2 - 1; i >= 0; i--) {
            int curr = nums2[i];
            while (!st.empty() && curr >= st.top()) {
                st.pop();
            }
                if (st.empty()) {
                    nge[curr] = -1;
                } else {
                    nge[curr] = st.top();
                }
            st.push(curr);
        }
        vector<int>ans(n1);
        for (int i = 0; i < n1 ; i++) {
            ans[i] = nge[nums1[i]];
        }
        return ans;
    }
};