// Last updated: 12/28/2026, 7:40:55 PM
class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n<=0) return false;
        float power = log(n)/log(3);
        if(pow(3,trunc(power)) == n) return true;
        return false;
    }
};