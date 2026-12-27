// Last updated: 12/27/2026, 8:30:59 AM
1using ll = long long;
2class Solution {
3    struct Block {
4        int andVal, gcdVal, cnt;
5    };
6public:
7    ll countSubarrays(vector<int>& nums) {
8        vector<Block> cur;
9        ll ans = 0;
10        for (int x : nums) {
11            vector<Block> nxt;
12            nxt.push_back({x, x, 1});
13            for (auto& b : cur) {
14                int na = b.andVal & x;
15                if (na == 0) break;
16                int ng = gcd(b.gcdVal, x);
17                if (nxt.back().andVal == na && nxt.back().gcdVal == ng) {
18                    nxt.back().cnt += b.cnt;
19                } else {
20                    nxt.push_back({na, ng, b.cnt});
21                }
22            }
23            cur = move(nxt);
24            for (auto& b : cur) {
25                if (b.andVal == b.gcdVal) {
26                    ans += b.cnt;
27                }
28            }
29        }
30        return ans;
31    }
32};
33