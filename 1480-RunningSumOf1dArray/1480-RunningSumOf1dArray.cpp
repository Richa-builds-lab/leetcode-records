// Last updated: 12/28/2026, 7:39:49 PM
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size();
        vector<int> runningsum(n);
        int sum=0;
        sum=nums[0];
        for(int i=1;i<n;i++)
        {
            int j=i-1;
            runningsum[j]=sum;
            sum+=nums[i];
        }
        n=n-1;
        runningsum[n]=sum;
        return runningsum;
    }
};