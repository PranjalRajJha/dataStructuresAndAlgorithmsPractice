// Rewritten solution: the original accepted submission was made before LeetSync was set up.
class Solution {
public:
    long long hoursNeeded(vector<int>& piles, int k){
        long long hrs = 0;
        for(int i=0;i<piles.size();i++){
            hrs += (piles[i] + (long long)k - 1) / k;
        }
        return hrs;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = *max_element(piles.begin(), piles.end());
        int ans = high;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(hoursNeeded(piles, mid)<=h){
                ans = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return ans;
    }
};
