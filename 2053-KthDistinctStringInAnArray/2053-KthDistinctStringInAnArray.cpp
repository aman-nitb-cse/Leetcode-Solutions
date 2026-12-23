// Last updated: 12/23/2026, 8:33:34 AM
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;

        for(auto &s : arr) freq[s]++;

        for(auto &s : arr){
            if(freq[s] > 1) continue;
            if(k == 1) return s;
            k--;
        }
        return "";
    }
};