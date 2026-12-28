// Last updated: 12/28/2026, 7:43:34 PM
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size() - 2; i++) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            int j = i + 1, k = nums.size() - 1;
            int sum = -nums[i];
            while (j < k) {
                int currsum = nums[j] + nums[k];
                if (currsum == sum) {
                    result.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;

                    while (j < k && nums[j] == nums[j - 1])
                        j++;

                    while (j < k && nums[k] == nums[k + 1])
                        k--;
                        
                } else if (currsum < sum) {
                    j++;
                } else
                    k--;
            }
        }

        return result;
    }
};