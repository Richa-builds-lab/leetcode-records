// Last updated: 1/1/2027, 12:31:09 PM
1class Solution {
2public:
3    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
4        multiset<int> window;
5        vector<int> res;
6        int left = 0;
7        for (int right = 0; right < nums.size(); right++) {
8            window.insert(nums[right]);
9            if (right - left + 1 == k) {
10                if (!window.empty()) {
11                    int m = *window.rbegin();
12                    res.push_back(m);
13                }
14                window.erase(window.find(nums[left]));
15                left++;
16            }
17        }
18        return res;
19    }
20};