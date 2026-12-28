// Last updated: 12/28/2026, 7:41:12 PM
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if (k<=0) return false;
        unordered_set<int> window;
        window.reserve(k+1);

        for(int i=0 ; i<nums.size(); i++){
            if(window.count(nums[i])) return true;

            window.insert(nums[i]);

            if(window.size()>k){
                window.erase(nums[i-k]);
            }
        }

        return false;
    }
};