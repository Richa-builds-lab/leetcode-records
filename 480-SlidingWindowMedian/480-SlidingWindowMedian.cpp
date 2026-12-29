// Last updated: 12/29/2026, 2:38:51 PM
1class Solution {
2public:
3    void balance(multiset<long long>& small, multiset<long long>& large) {
4
5        while (small.size() > large.size() + 1) {
6            auto it = prev(small.end());
7
8            large.insert(*it);
9            small.erase(it);
10        }
11
12        while (small.size() < large.size()) {
13            auto it = large.begin();
14
15            small.insert(*it);
16            large.erase(it);
17        }
18    }
19
20    void add(long long x, multiset<long long>& small,
21             multiset<long long>& large) {
22
23        if (small.empty() || x <= *small.rbegin())
24            small.insert(x);
25        else
26            large.insert(x);
27
28        balance(small, large);
29    }
30
31    void remove(long long x, multiset<long long>& small,
32                multiset<long long>& large) {
33
34        auto it = small.find(x);
35
36        if (it != small.end()) {
37            small.erase(it);
38        } else {
39            it = large.find(x);
40
41            if (it != large.end())
42                large.erase(it);
43        }
44
45        balance(small, large);
46    }
47
48    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
49       vector<double> res;
50
51        multiset<long long> small, large;
52
53        // Build the first window
54        for(int i = 0; i < k; i++) {
55            add(nums[i], small, large);
56        }
57
58        // Calculate first median
59        if(k % 2 != 0)
60            res.push_back(*small.rbegin());
61        else
62            res.push_back(
63                ((double)*small.rbegin() + *large.begin()) / 2.0
64            );
65
66        // Slide the window
67        for(int i = k; i < nums.size(); i++) {
68
69            remove(nums[i-k], small, large);
70
71            add(nums[i], small, large);
72
73            if(k % 2 != 0)
74                res.push_back(*small.rbegin());
75            else
76                res.push_back(
77                    ((double)*small.rbegin() + *large.begin()) / 2.0
78                );
79        }
80
81        return res;
82    }
83};