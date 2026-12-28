// Last updated: 12/28/2026, 1:07:10 PM
1class Solution {
2public:
3    long long findPermutationDifference(string s, string t) {
4        vector<vector<int>> T(26), S(26);
5
6        for(int i = 0; i < s.size(); i++){
7            T[t[i] - 'a'].push_back(i);
8            S[s[i] - 'a'].push_back(i);
9        }
10
11        long long cost = 0;
12
13        for(int i = 0; i < 26; i++){
14            for(int j = 0; j < T[i].size(); j++){
15                cost += abs(T[i][j] - S[i][j]);
16            }
17        }
18
19        return cost;
20    }
21};