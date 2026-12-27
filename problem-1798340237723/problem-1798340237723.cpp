// Last updated: 12/27/2026, 8:27:17 AM
1using ll = long long;
2class Solution {
3    struct Block {
4        int andVal, gcdVal, l, r;
5    };
6
7    struct BIT {
8        int n;
9        vector<ll> b1, b2;
10
11        BIT(int n) : n(n), b1(n + 2, 0), b2(n + 2, 0) {}
12
13        void add(vector<ll>& b, int i, ll val) {
14            for (; i <= n + 1; i += i & -i) {
15                b[i] += val;
16            }
17        }
18
19        void rangeAdd(int l, int r, ll val) {
20            add(b1, l, val);
21            add(b1, r + 1, -val);
22            add(b2, l, val * (l - 1));
23            add(b2, r + 1, -val * r);
24        }
25
26        ll prefixSum(int x) {
27            ll s1 = 0, s2 = 0;
28            for (int i = x; i > 0; i -= i & -i) {
29                s1 += b1[i];
30                s2 += b2[i];
31            }
32            return s1 * x - s2;
33        }
34    };
35public:
36    vector<long long> countSubarrays(vector<int>& nums, vector<vector<int>>& queries) {
37        int n = nums.size();
38        int q = queries.size();
39
40        vector<vector<pair<int, int>>> qs(n);
41        for (int i = 0; i < q; i++) {
42            qs[queries[i][1]].push_back({queries[i][0], i});
43        }
44
45        BIT bit(n);
46        vector<Block> cur;
47        vector<ll> ans(q);
48        ll total = 0;
49
50        for (int i = 0; i < n; i++) {
51            vector<Block> nxt;
52            nxt.push_back({nums[i], nums[i], i, i});
53
54            for (auto& b : cur) {
55                int na = b.andVal & nums[i];
56                if (na == 0) break;
57
58                int ng = gcd(b.gcdVal, nums[i]);
59                if (nxt.back().andVal == na && nxt.back().gcdVal == ng) {
60                    nxt.back().l = b.l;
61                } else {
62                    nxt.push_back({na, ng, b.l, b.r});
63                }
64            }
65
66            cur = nxt;
67
68            for (auto& b : cur) {
69                if (b.andVal == b.gcdVal) {
70                    bit.rangeAdd(b.l + 1, b.r + 1, 1);
71                    total += (b.r - b.l + 1);
72                }
73            }
74
75            for (auto& p : qs[i]) {
76                int l = p.first;
77                int idx = p.second;
78                ans[idx] = total - bit.prefixSum(l);
79            }
80        }
81
82        return ans;
83    }
84};