// Last updated: 12/23/2026, 8:24:49 AM
class Solution {
public:
    int takeCharacters(string s, int k) {
        int n = s.size();
        int freq[3] = {};

        for(char &c : s){
            freq[c - 'a']++;
        }

        if(ranges::min(freq) < k) return -1;

        int low = 0, high = n; 

        while(low < high){
            int mid = low + (high - low) / 2;
    
            int len = n - mid;

            int f[3] = {};
            
            for(int i = 0; i < 3; i++) f[i] = freq[i];
            
            for(int i = 0; i < len; i++){
                f[s[i] - 'a']--;
            }

            bool valid = false;
            for(int i = 0; i + len - 1 < n; i++){

                if(ranges::min(f) >= k) {
                    valid = true;
                    break;
                }

                if(i + len < n){
                    f[s[i] - 'a']++;
                    f[s[i + len] - 'a']--;
                }
            }

            if(valid) high = mid;
            else low = mid + 1;
        }
        
        return low; 
    }
};
