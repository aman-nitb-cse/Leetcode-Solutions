// Last updated: 12/23/2026, 8:31:16 AM
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int p = 0; // +ve : even indices
        int n = 1; // -ve : odd indices

        vector<int> v(nums.size());

        for(int &i : nums){
            if(i < 0){
                v[n] = i;
                n += 2;
            }
            else {
                v[p] = i;
                p += 2;
            }
        }
        return v;
    }
};