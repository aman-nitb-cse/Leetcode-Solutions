// Last updated: 12/23/2026, 8:28:46 AM
class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_map <char, int> hash;
        for(char &c : s){
            if(hash.find(c) != hash.end() and hash[c] == 1) return c;
            hash[c]++;
        }
        return -1;
    }
};