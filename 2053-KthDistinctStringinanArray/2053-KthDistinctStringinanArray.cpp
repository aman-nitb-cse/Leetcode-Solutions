// Last updated: 12/30/2026, 9:46:27 AM
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4        unordered_map<string,int> freq;
5
6        for(auto &s : arr) freq[s]++;
7
8        for(auto &s : arr){
9            if(freq[s] > 1) continue;
10            if(k == 1) return s;
11            k--;
12        }
13        return "";
14    }
15};