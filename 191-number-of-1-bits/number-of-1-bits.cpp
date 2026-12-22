// Rewritten solution: the original accepted submission was made before LeetSync was set up.
class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 0;
        while(n){
            n = n & (n-1);
            cnt++;
        }
        return cnt;
    }
};
