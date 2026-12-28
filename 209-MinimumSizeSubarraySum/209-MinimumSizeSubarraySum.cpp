// Last updated: 12/28/2026, 9:29:44 PM
1class Solution {
2public:
3    int minSubArrayLen(int target, vector<int>& nums) {
4        long long left = 0 , right = 0, minl = INT_MAX, sum =nums[right] ;
5        while(right<nums.size()){
6            
7            if(sum>=target){
8                minl = min(minl, right-left+1);
9                sum-=nums[left++];
10            }
11            else{
12                right++;
13                if(right<nums.size()) sum+=nums[right];
14            }
15        }
16
17        return minl == INT_MAX ? 0 : minl;
18
19    }
20};