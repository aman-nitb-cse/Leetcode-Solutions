// Last updated: 12/23/2026, 8:31:01 AM
class Solution {
public:
    int countOperations(int a, int b) {
        if(a == 0 || b == 0) return 0;
        if(a >= b) return 1 + countOperations(a - b, b);
        return 1 + countOperations(a, b - a);
    }
};