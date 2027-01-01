// Last updated: 1/1/2027, 12:42:27 PM
/*
 * Maintain a monotonically decreasing deque of indices: remove expired indices from the front and smaller (or equal) elements from the back before inserting the current index.
 * 
 * The front always holds the index of the maximum element in the current window, which we add to the result once the window reaches size k.
*/

1class Solution {
2public:
3    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
4        deque<int> dq;
5        vector<int> res;
6
7        for(int right = 0 ; right<nums.size(); right++){
8            while(!dq.empty() && dq.front()<=right-k){
9                dq.pop_front();
10            }
11
12            while(!dq.empty() && nums[dq.back()]<=nums[right]){
13                dq.pop_back();
14            }
15
16            dq.push_back(right);
17
18            if(right>=k-1){
19                res.push_back(nums[dq.front()]);
20            }
21        }
22        return res;
23    }
24};