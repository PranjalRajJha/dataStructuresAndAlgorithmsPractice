class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int n = g.size();
        int m = s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int l = 0; //cookie pointer
        int r = 0; //child pointer
        while ( l < m && r < n){ //l<m is cookie not finished yet , r<n is still children are left 
            if(g[r]<=s[l]){
                r += 1; //move to next childern
            }
            l += 1; //move to next cookie if not satisfied
        }
        return r;
    }
};