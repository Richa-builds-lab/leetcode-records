// Last updated: 12/28/2026, 7:43:00 PM
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int sum, maxSum=INT_MIN;
        for (int num : nums) {
            sum = max(sum+num,num);
            maxSum = max(sum,maxSum);
        }
        return maxSum;
    }
};