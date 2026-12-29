// Last updated: 12/29/2026, 1:31:38 PM
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> res;
        for(int i: nums){
            res.push_back(i*i);
        }
        sort(res.begin(),res.end());
        return res;
    }
};