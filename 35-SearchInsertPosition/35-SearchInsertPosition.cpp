// Last updated: 12/28/2026, 7:43:06 PM
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        for (int i=0; i<n; i++){
            if(nums[i]==target || nums[i]>target){
                return i;
            }
        }
        return n;
    }
};