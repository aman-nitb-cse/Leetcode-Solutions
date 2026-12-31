// Last updated: 12/31/2026, 6:00:23 PM
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& e) {
4        int u1 = e[0][0], v1 = e[0][1];
5        int u2 = e[1][0], v2 = e[1][1];
6
7        if(u1 == u2 || u1 == v2) return u1;
8        if(v1 == u2 || v1 == v2) return v1;
9        return -1;
10    }
11};