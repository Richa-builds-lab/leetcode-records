// Last updated: 12/28/2026, 7:40:24 PM
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum1=0,n=nums.size()-1;
        int totalsum=0;
        for(int i=0; i<=n;i++)
            totalsum+=nums[i];
            
        for(int i=0;i<=n;i++)
        {
            totalsum-=nums[i];
            if(sum1==totalsum)
                return i;
            sum1+=nums[i];
            
        }
        return -1;
    }
};