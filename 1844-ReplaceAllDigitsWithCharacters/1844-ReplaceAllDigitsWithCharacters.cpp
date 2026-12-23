// Last updated: 12/23/2026, 8:35:21 AM
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for (int i = 1; i < n; i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};