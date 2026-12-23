// Last updated: 12/23/2026, 8:32:25 AM
class Solution {
public:
    int maxDistance(vector<int>& v) {
        for(int d = v.size() - 1; d > 0; d--){
            for(int i = 0; i + d < v.size(); i++){
                if(v[i] != v[i + d]) return d;
            }
        }
        return 0;
    }
};