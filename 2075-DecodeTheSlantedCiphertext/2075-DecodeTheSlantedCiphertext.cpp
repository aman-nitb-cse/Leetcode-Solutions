// Last updated: 12/23/2026, 8:32:31 AM
class Solution {
public:
    string decodeCiphertext(string s, int r) {
        string ans = "";
        int n = s.size();
        int c = n / r;
        int i = 0, j = 0;
        while(true){
            int idx = i * c + j;
            if(idx >= n) break;
            ans += s[idx];

            i++;
            j++;
            if(i == r){
                i = 0;
                j -= r - 1;
            }
        }
        while(!ans.empty() && ans.back() == ' ') ans.pop_back();
        return ans;
    }
};