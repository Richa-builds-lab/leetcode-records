// Last updated: 12/28/2026, 7:43:22 PM
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
    for(int i=0;i<nums.size();i++){
        if(nums[i]==val){
            nums.erase(nums.begin()+i);
            i--;
        }
    }
        return nums.size();
    }
};