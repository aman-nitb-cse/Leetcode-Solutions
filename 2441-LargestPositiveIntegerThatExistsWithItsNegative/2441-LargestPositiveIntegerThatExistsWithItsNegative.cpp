// Last updated: 12/23/2026, 8:26:53 AM
class Solution {
public:
    int findMaxK(vector<int>& nums) {
        set <int> st(nums.begin(), nums.end());
        for(auto i = st.rbegin(); i != st.rend(); i++){
            if(st.find(-*i) != st.end()) return *i;
        }
        return -1;
    }
};