class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int n = bills.size();
        int five = 0, ten = 0;
        for (int i = 0; i < n; i++) {
            if (bills[i] == 5) {
                // store it
                five++;
            }
            if (bills[i] == 10) {
                // store it and return 5
                ten++;
                if (!five) {
                    return false;
                }
                five--;
            }
            if (bills[i] == 20) {
                // store it and return 10,5
                if (ten > 0 && five > 0) {
                    // Prefer giving $10 + $5 to save $5 bills
                    ten--;
                    five--;
                }
                else if(five >= 3){
                    five -= 3;
                }
                else{
                   return false;
                }
            }
        }
        return true;
    }
};