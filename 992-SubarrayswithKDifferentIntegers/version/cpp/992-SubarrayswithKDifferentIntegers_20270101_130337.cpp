// Last updated: 1/1/2027, 1:03:37 PM
/*
 * - Approach: Sliding Window + Hashmap; calculate Exactly(K) = AtMost(K) - AtMost(K-1). Shrink while distinct elements exceed K, and count valid subarrays using right - left + 1.
 * - Time Complexity: O(n) average — each pointer traverses the array at most once; hashmap operations take O(1) average.
 * - Space Complexity: O(min(n, K)) — hashmap stores frequencies of at most K distinct elements.
*/

1class Solution {
2public:
3     int atMost(vector<int>& nums, int k) {
4        if (k < 0) return 0;
5
6        unordered_map<int, int> window;
7        int left = 0, count = 0;
8
9        for (int right = 0; right < nums.size(); right++) {
10
11            window[nums[right]]++;
12
13            while (window.size() > k) {
14                window[nums[left]]--;
15
16                if (window[nums[left]] == 0)
17                    window.erase(nums[left]);
18
19                left++;
20            }
21
22            count += right - left + 1;
23        }
24
25        return count;
26    }
27
28    int subarraysWithKDistinct(vector<int>& nums, int k) {
29        return atMost(nums,k) - atMost(nums,k-1);
30    }
31};