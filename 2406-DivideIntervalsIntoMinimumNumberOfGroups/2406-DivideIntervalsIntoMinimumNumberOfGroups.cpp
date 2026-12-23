// Last updated: 12/23/2026, 8:27:42 AM
class Solution {
public:
    int minGroups(vector<vector<int>>& I) {
        ranges::sort(I);

        priority_queue<int> pq;

        for(auto &v : I){
            int s = v[0], e = v[1];

            if(!pq.empty() && -pq.top() < s)
                pq.pop();

            pq.push(-e);
        }

        return pq.size();
    }
};