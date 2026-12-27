// Last updated: 12/27/2026, 8:32:33 AM
1class Solution {
2public:
3    string trafficSignal(int t) {
4        if(t == 0) return "Green";
5        if(t == 30) return "Orange";
6        if(t > 30 && t <= 90) return "Red";
7        return "Invalid";
8    }
9};