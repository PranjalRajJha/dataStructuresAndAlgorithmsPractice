class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        int MOD = 1e9 + 7;
        vector<int> left(n), right(n);
        stack<int> st;
        // left smaller elem index
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            if (st.empty()) { // all elem in stack popped ie all elem in left
                              // are now greater
                left[i] = i + 1;
            } else {
                left[i] = i - st.top(); // The element at st.top() is the
                                        // nearest smaller element to the left,
                                        // subtract it and get nse range
            }
            st.push(i);
        }
        while (!st.empty()) {
            st.pop();
        }
        // right smaller element index
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            if (st.empty()) {
                right[i] = n - i;
            } else {
                right[i] = st.top() - i;
            }
            st.push(i);
        }
        long long total = 0;
        for (int i = 0; i < n; i++) {
            long long contribution = (1LL * left[i] * arr[i]) % MOD;
            contribution = (contribution * right[i]) % MOD;
            total = (total + contribution) % MOD;
        }
        return total;
    }
};