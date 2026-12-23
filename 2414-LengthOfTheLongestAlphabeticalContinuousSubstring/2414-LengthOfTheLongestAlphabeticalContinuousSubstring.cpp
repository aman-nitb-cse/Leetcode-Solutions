// Last updated: 12/23/2026, 8:27:29 AM
class Solution {
public:
    int longestContinuousSubstring(string s) {
        int n = s.size();

        int ans = 1;

        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n && s[j] == s[j - 1] + 1; j++){
                ans = max(ans, j - i + 1);
            }
        }

        return ans;
    }
};