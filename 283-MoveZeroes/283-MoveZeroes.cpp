// Last updated: 12/28/2026, 7:40:56 PM
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0, j=0;
        
        if(nums.size()==1 && nums[0]==0){
            return;
        }
         
        for(i=0; i<nums.size(); i++){
            if(nums[i]==0){
                for(j=i+1; j<nums.size(); j++){
                    if(nums[j]!=0){
                        int temp = nums[i];
                        nums[i] = nums[j];
                        nums[j] = temp;
                        break;
                    }
                }
            }
        }
    }
};