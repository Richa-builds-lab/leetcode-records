// Last updated: 12/28/2026, 7:41:52 PM
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int> M;
        for(int i=0; i<nums.size(); i++){
            
            if (M.find(nums[i]) == M.end()) {
                M[nums[i]] = 1;
            }
 
            else {
                M[nums[i]]++;
            }
        }
        int n=nums.size(), maj;
        for(auto &it : M){
            if(it.second > n/2 && maj!=it.first){
                maj=it.first;
            }
        }
        return maj;
    }
};