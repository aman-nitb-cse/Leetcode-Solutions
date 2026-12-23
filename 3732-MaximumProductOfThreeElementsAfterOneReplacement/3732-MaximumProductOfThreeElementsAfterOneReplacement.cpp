// Last updated: 12/23/2026, 8:14:13 AM
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx = 0;
        long long mx2 = 0;
        for (int x : nums) {
            long long v = abs(x);
            if (v > mx) {
                mx2 = mx;
                mx = v;
            } else if (v > mx2) {
                mx2 = v;
            }
        }
        return mx * mx2 * 100000LL;
    }
};