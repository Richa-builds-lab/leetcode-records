// Last updated: 12/28/2026, 7:42:19 PM
class Solution {
public:
    int count(vector<int> & nums, int key){
        int count =0;
        for(int i=0; i<nums.size(); i++)
            if(nums[i]==key)
                count++;
        return count;
    }
     
    int singleNumber(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++){
            if(count(nums,nums[i])==1)
     return nums[i];
 else
     continue;      }
    return -1;
    }
};