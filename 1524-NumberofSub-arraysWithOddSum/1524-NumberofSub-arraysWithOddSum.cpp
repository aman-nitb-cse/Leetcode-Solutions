// Last updated: 1/1/2027, 9:20:17 AM
1class Solution {
2public:
3    int numOfSubarrays(vector<int>& arr) {
4        long long odd = ranges::count_if(arr, [sum = 0](int x) mutable { return (sum += x) & 1; });  // odd prefix sums
5        long long even = arr.size() + 1 - odd;  // the empty prefix is even
6        return odd * even % 1'000'000'007;
7    }
8};