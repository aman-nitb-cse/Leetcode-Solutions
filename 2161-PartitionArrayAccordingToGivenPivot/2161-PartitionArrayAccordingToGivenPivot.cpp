// Last updated: 12/23/2026, 8:31:23 AM
class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        ranges::stable_sort(nums,
            [&](auto &a, auto &b){
                return (a <= pivot && b >= pivot);
            }
        );
        return nums;
    }
};