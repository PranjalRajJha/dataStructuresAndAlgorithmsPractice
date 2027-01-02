class Solution {
public:
    int secondHighest(string s) {
        vector<int> digits(10, 0);
        int n = s.size();
        for (int i = 0; i < n; i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                digits[s[i] - '0']++;
            }
        }
        int count = 0;
        for (int i = 9; i >= 0;
             i--) { // Reverse loop checks largest digits first: 1st present
                    // digit is largest, 2nd is second largest

            if (digits[i] > 0) {
                count++;
            }
            if (count == 2) {
                return i;
            }
        }
        return -1;
    }
};