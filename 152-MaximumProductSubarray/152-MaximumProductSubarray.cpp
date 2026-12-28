// Last updated: 12/28/2026, 7:42:02 PM
class Solution {
public:
    void swap(auto &a, auto &b){
        auto t = a;
        a = b;
        b = t;
    }

    int maxProduct(vector<int>& nums) {
       if (nums.empty()) return 0;

        long max_prod = nums[0]; 
        long min_prod = nums[0]; 
        long result = nums[0];   
        
        for (int i = 1; i < nums.size(); ++i) {
            int num = nums[i];

            if (num < 0) {
                swap(max_prod, min_prod);
            }

            max_prod = max((long)num, max_prod * num);
            min_prod = min((long)num, min_prod * num);

            result = max(result, max_prod);
        }

        return (int)result;
    }

};