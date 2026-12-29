// Last updated: 12/29/2026, 2:08:36 PM
1class Solution {
2public:
3    int longestOnes(vector<int>& nums, int k) {
4        int max1 = 0, left = 0, zeros=0, right = 0;
5        while(right<nums.size()){
6            if(nums[right]==0) zeros++;
7            if(zeros > k) {
8                if(nums[left]==0) zeros--;
9                left++;
10            }
11            else {
12                max1 = max(max1, right-left+1);    
13            }
14            right++;
15        }
16        return max1;
17    }
18};