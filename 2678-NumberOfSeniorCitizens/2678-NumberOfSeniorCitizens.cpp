// Last updated: 12/23/2026, 8:22:34 AM
class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count = 0;
        for(string &s : details){
            if(stoi(s.substr(11, 2)) > 60) count++;
        }
        return count;
    }
};