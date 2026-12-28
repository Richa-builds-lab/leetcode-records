// Last updated: 12/28/2026, 7:43:25 PM
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int current = nums[0];
        for(int i=1; i<n; i++){
            if(current==nums[i]){
                nums.erase(nums.begin()+i);
                n--; i--;
            }
            else if(current!=nums[i]){
                current=nums[i];
            }
        }
        return nums.size();
    }
};