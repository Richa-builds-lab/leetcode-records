// Last updated: 12/28/2026, 7:39:32 PM
class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size(), lb = 0, ub = n;
        while (lb < ub) {
            int mid = lb + (ub - lb) / 2;
            if (nums[mid] < 0)
                lb = mid + 1;
            else
                ub = mid;
        }

        int cn = lb;

        lb = 0;
        ub = n;
        while (lb < ub) {
            int mid = lb + (ub - lb) / 2;
            if (nums[mid] <= 0)
                lb = mid + 1;
            else
                ub = mid;
        }
        int cp = n - lb;
        return max(cn,cp);
    }
};