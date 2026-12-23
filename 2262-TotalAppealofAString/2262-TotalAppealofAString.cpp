// Last updated: 12/23/2026, 8:14:34 AM
1class Solution {
2public:
3    long long appealSum(string s) {
4        int last[26] = {};
5        long long cur = 0;
6        long long ans = 0;
7        for (int i = 0; i < s.size(); i++) {
8            int c = s[i] - 'a';
9            cur += i + 1 - last[c];
10            ans += cur;
11            last[c] = i + 1;
12        }
13        return ans;
14    }
15};