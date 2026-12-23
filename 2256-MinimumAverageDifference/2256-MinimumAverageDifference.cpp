// Last updated: 12/23/2026, 8:30:16 AM
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n);

        pref[0] = nums[0];

        for(int i = 1; i < n; i++) 
            pref[i] = nums[i] + pref[i - 1];

        int j = n - 1;
        long long avg = pref.back() / n;

        for(int i = n - 2; i >= 0; i--){
            long long left = pref[i] / (i + 1);

            long long right = (pref.back() - pref[i]) / (n - i - 1);

            long long diff = abs(left - right);

            if(diff <= avg){
                avg = diff;
                j = i;
            }
        }

        return j;
    }
};