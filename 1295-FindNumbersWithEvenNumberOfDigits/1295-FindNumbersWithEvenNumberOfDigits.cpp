// Last updated: 12/28/2026, 7:40:05 PM
class Solution {
public:

    int countDigits(int num){
        int n=0;
        while(num!=0){
            num/=10;
            n++;
        }
        return n;
    }

    bool isEven(int m){
        int k = countDigits(m);
        if(k%2==0)
        return true;
        else
        return false;
    }

    int findNumbers(vector<int>& nums) {
        int count = 0;
        for(int i=0; i<nums.size(); i++){
            if(isEven(nums[i]))
            count++;
        }
        return count;
    }
};