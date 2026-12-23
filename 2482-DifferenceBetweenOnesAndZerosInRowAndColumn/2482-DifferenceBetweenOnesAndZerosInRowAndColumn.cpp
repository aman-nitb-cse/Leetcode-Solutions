// Last updated: 12/23/2026, 8:24:35 AM
class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& g) {
        int m = g.size(), n = g[0].size();

        vector<int> onesRow(m), onesCol(n);

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++) {
                if(g[i][j]) {
                    onesRow[i]++;
                    onesCol[j]++;
                }
            }
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++) {
                g[i][j] = (onesRow[i] + onesCol[j]) * 2 - m - n;
            }
        }
        return g;
    }
};