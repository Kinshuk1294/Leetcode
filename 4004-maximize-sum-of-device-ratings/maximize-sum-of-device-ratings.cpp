class Solution {
public:
    long long maxRatings(vector<vector<int>>& units) {
        int m = units.size();
        int n = units[0].size();
        if(n == 1){
            int ans = 0;
            for(auto& r : units){
                ans += r[0];}
            return ans;}
        long long ans = 0;
        int gMin = INT_MAX;
        int mnSec = INT_MAX;
        for(auto& it : units){
            sort(it.begin(), it.end());
            gMin = min(gMin, it[0]);
            mnSec = min(mnSec, it[1]);
            ans += it[1];}
        return (ans - mnSec + gMin);}};