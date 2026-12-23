// Last updated: 12/23/2026, 8:28:05 AM
class Solution {
public:
    int partitionString(string s) {
        bitset<26> flag;
        int count = 1;
        for(auto &c : s){
            int idx = c - 'a';
            if(flag[idx]){
                count++;
                flag.reset();
            }
            flag.set(idx);
        }
        return count;
    }
};