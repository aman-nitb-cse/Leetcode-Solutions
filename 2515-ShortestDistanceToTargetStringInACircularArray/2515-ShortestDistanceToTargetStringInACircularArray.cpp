// Last updated: 12/23/2026, 8:24:54 AM
class Solution {
public:
    int closestTarget(vector<string>& words, string target, int s) {
        int n = words.size();
        int ans = 1e9;

        for(int i = 0; i < n; i++){
            if(words[i] == target){
                int d = abs(i - s);
                ans = min(ans, min(d, n - d));
            }
        }
        return ans == 1e9 ? -1 : ans;
    }
};