// Last updated: 12/23/2026, 8:32:50 AM
class Solution {
public:
    int minCost(vector<int>& start, vector<int>& home, vector<int>& rc, vector<int>& cc) {

        int totalCost = 0;

        int row = start[0];
        int col = start[1];

        while(row < home[0]) totalCost += rc[++row];

        while(row > home[0]) totalCost += rc[--row];

        while(col < home[1]) totalCost += cc[++col];

        while(col > home[1]) totalCost += cc[--col];

        return totalCost;
    }
};