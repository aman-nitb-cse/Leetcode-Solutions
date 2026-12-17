// Last updated: 12/17/2026, 4:50:26 PM
1class Solution {
2public:
3    int longestArithmetic(vector<int>& nums) {
4        int n = nums.size();
5        vector<pair<int,int>> pref(n, {0, 0}), suf(n, {0, 0});
6
7        for (int i = 1; i < n; i++) {
8            pref[i] = {nums[i] - nums[i-  1], 1};
9            if (pref[i - 1].first == pref[i].first) pref[i].second += pref[i - 1].second;
10        }
11        for (int i = n - 2; i >= 0; i--) {
12            suf[i] = {nums[i + 1] - nums[i], 1};
13            if (suf[i + 1].first == suf[i].first) suf[i].second += suf[i + 1].second;
14        }
15
16        int ans = 0;
17        for (int i = 0; i < n; i++) {
18            auto left  = i     ? pref[i - 1] : make_pair(0,0);
19            auto right = i + 1 < n ? suf[i + 1]  : make_pair(0,0);
20
21            int curr = 1 + max(left.second, right.second);
22
23            if (i && i + 1 < n) {
24                int diff = nums[i+1] - nums[i-1];
25                int merge = (left.first == right.first);
26
27                if (left.second >= right.second && diff == 2 * left.first)
28                    curr = max(curr, left.second + 2 + (merge ? right.second : 0));
29
30                if (right.second >= left.second && diff == 2 * right.first)
31                    curr = max(curr, right.second + 2 + (merge ? left.second : 0));
32            }
33
34            ans = max(ans, curr);
35        }
36        return ans + 1;
37    }
38};