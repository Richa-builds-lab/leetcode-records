// Last updated: 12/31/2026, 4:54:49 PM
1class Solution {
2public:
3    int subarraySum(vector<int>& nums, int k) {
4        unordered_map<int,int> mp;
5        int sum = 0;
6        int count = 0;
7
8        mp[0] = 1;
9        int prefixsum;
10        for(int i = 0; i<nums.size(); i++){
11            sum += nums[i];
12            prefixsum  = sum-k;
13            if(mp.find(prefixsum) != mp.end()){
14                count+=mp[prefixsum];
15            }
16            mp[sum]++;
17        }
18        return count;
19    }
20};