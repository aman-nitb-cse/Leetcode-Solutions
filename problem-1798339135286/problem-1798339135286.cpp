// Last updated: 12/27/2026, 8:08:55 AM
1class Solution {
2public:
3    long long findPermutationDifference(string s, string t) {
4        int n = s.length();
5
6        vector<vector<int>> posS(26), posT(26);
7        for (int i = 0; i < n; i++) {
8            posS[s[i] - 'a'].push_back(i);
9            posT[t[i] - 'a'].push_back(i);
10        }
11
12        long long ans = 0;
13        for (int c = 0; c < 26; c++) {
14            for (int i = 0; i < (int)posS[c].size(); i++) {
15                ans += abs(posS[c][i] - posT[c][i]);
16            }
17        }
18
19        return ans;
20    }
21};