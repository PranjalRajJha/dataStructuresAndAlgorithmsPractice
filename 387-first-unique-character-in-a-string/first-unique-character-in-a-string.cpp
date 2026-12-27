class Solution {
public:
    int firstUniqChar(string s) {
        int n = 26;
        vector<int> freq(n, 0);
        queue<int> q1;
        for (int i = 0; i < s.size(); i++) {
            char ch = s[i];
            q1.push(i);
            freq[ch - 'a']++;
            while (!q1.empty() && freq[s[q1.front()] - 'a'] > 1) {
                q1.pop();
            }
        }
        if (q1.empty()) {
            return -1;
        }
        return q1.front();
    }
};