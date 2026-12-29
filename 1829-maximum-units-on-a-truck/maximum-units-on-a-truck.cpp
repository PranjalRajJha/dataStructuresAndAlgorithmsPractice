class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] > b[1];
             }); // sorts value per box in descending order.
        int maxUnits = 0;
        for (int i = 0; i < boxTypes.size(); i++) { // iterate on all box
            int boxToTake = min(
                truckSize, boxTypes[i][0]); // take the ith box if space permits
                                            // else take truckSize left.
            maxUnits += boxToTake *
                        boxTypes[i][1]; // value multiplied by weight(fractional
                                        // case); in cases where truck size is
                                        // enough,boxToTake is whole no
            truckSize -= boxToTake; // trucksize reduced after the box added.
            if (truckSize == 0)
                break;
        }
        return maxUnits;
    }
};