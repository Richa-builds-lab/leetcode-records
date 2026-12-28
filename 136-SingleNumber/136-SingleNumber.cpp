// Last updated: 12/28/2026, 7:42:20 PM
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        map<int,int> freq;
        
        if(nums.size()==1) return nums[0];

        for(int k : nums){
            freq[k] ++;
        }

        for(auto& pair : freq){
            if(pair.second==1){
                return pair.first;
            }
        }
        return 0;
    }
};