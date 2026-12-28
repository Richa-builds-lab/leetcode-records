// Last updated: 12/28/2026, 9:35:38 PM
1class Solution {
2public:
3    vector<int> sortedSquares(vector<int>& nums) {
4        vector<int> res;
5        for(int i: nums){
6            res.push_back(i*i);
7        }
8        sort(res.begin(),res.end());
9        return res;
10    }
11};