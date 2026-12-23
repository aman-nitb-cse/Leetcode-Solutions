// Last updated: 12/23/2026, 8:31:34 AM
class Solution {
public:
    bool asteroidsDestroyed(int mass, vector<int>& arr) {
        ranges::sort(arr);
        unsigned long long m = mass;
        for(int &i : arr){
            if(i <= m) m += i;
            else return false;
        }
        return true;
    }
};