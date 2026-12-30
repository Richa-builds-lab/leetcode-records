// Last updated: 12/30/2026, 2:39:00 PM
1class Solution {
2public:
3    vector<int> productExceptSelf(vector<int>& nums) {
4        long long prod=1;
5        vector<int> res(nums.size()), prefix(nums.size()), suffix(nums.size());
6        for(int i=0; i<nums.size(); i++){
7            prod*=nums[i];
8            prefix[i] = prod;
9        }
10        prod =1;
11        for(int j = nums.size()-1; j>-1; j--){
12            prod*=nums[j];
13            suffix[j] = prod;
14        }
15        prod = 1;
16        for(int i=0; i<nums.size(); i++){
17            if(i==0) prod = suffix[i+1];
18            else if (i==nums.size()-1) prod = prefix[i-1];
19            else prod = prefix[i-1] * suffix[i+1];
20            res[i]=prod;
21        }
22        return res;
23    }
24};