// Last updated: 12/28/2026, 7:40:58 PM
class Solution {
public:
    int count(vector<int> &nums, int key){
        int count=0;
        for(int i=0; i<nums.size(); i++)
            if(nums[i]==key)
                count++;
        return count;
    }
    
    vector<int> singleNumber(vector<int>& nums) {
        vector <int> sol;
        sol.erase(sol.begin(),sol.end());
        for(int i=0;i<nums.size();i++)
            if(count(nums,nums[i])==1)
               sol.push_back(nums[i]);
 else
               continue;
               
return sol;
    }

};