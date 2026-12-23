// Last updated: 12/23/2026, 8:27:04 AM
class Solution {
public:
    using ll = unsigned long long;
    ll base = 131;
    int deleteString(string s) {
        int n = s.size();

        vector<ll> pref(n + 1);
        vector<ll> pw(n + 1, 1);

        for (int i = 0; i < n; i++) {
            pref[i + 1] = base * pref[i] + s[i];
            pw[i + 1] = base * pw[i];
        }

        auto hash = [&](int i, int j) {
            return pref[j + 1] - pref[i] * pw[j - i + 1];
        };

        vector<int> dp(n + 1, 1);

        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {

            for (int l = 1; i + 2 * l <= n; l++) {

                if (hash(i, i + l - 1) == hash(i + l, i + 2 * l - 1)) {

                    dp[i] = max(dp[i], 1 + dp[i + l]);
                }
            }
        }

        return dp.front();
    }
};