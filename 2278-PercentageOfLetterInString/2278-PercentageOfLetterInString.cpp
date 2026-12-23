// Last updated: 12/23/2026, 8:29:39 AM
class Solution {
public:
    int percentageLetter(string s, char c) {
        int count = 0;
        for(char &i : s){
            if(i == c) count++;
        }
        return (count * 100)/s.size();
    }
};