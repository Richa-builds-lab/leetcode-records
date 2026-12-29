// Last updated: 12/29/2026, 1:32:15 PM
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> res(2);
        int left = 0, right=numbers.size()-1, sum;
        while(right>0){
            sum = numbers[right]+numbers[left];
            if(sum==target) {
                return (vector<int>){left+1,right+1};
            } else if(sum>target){
                right--;
            } else 
            {left++;}
        }
        return res;
    }
};