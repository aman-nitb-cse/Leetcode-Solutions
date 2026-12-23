// Last updated: 12/23/2026, 8:25:24 AM
class Solution {
public:
    int appendCharacters(string s, string t) {
        int i = 0;
        for(char &c : s){
            if(c == t[i]) i++;
        }
        return t.size() - i;
    }
};