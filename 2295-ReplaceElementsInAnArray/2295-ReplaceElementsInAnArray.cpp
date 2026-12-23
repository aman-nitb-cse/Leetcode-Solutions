// Last updated: 12/23/2026, 8:29:21 AM
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        unordered_map <int, int> idx;
        for(int i = 0; i < nums.size(); i++){
            idx[nums[i]] = i;
        }

        for(int i = 0; i < o.size(); i++){
            int new_value = o[i][1];
            int index = idx[o[i][0]];
            nums[index] = new_value;
            idx[new_value] = index;
        }
        return nums;
    }
};