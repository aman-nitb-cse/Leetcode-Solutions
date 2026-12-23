// Last updated: 12/23/2026, 8:25:45 AM
class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        set <float> st;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for(int i = 0; i <= n / 2; i++){
            st.insert((nums[i] + nums[n - i - 1]) / 2.0);
        }
        return st.size();
    }
};