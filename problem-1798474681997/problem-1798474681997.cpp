// Last updated: 12/28/2026, 9:48:01 PM
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& numbers, int target) {
4        vector<int> res(2);
5        int left = 0, right=numbers.size()-1, sum;
6        while(right>0){
7            sum = numbers[right]+numbers[left];
8            if(sum==target) {
9                return (vector<int>){left+1,right+1};
10            } else if(sum>target){
11                right--;
12            } else 
13            {left++;}
14        }
15        return res;
16    }
17};