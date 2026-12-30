// Last updated: 12/30/2026, 2:10:42 PM
1class Solution {
2public:
3    vector<int> runningSum(vector<int>& nums) {
4        vector<int> res(nums.size());
5        long long sum = 0;
6        for(int i=0; i<nums.size(); i++){
7            sum += nums[i];
8            res[i] = sum;
9        }
10        return res;
11    }
12};