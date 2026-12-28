// Last updated: 12/28/2026, 7:43:57 PM
class Solution {
public:
    int reverse(int x) {
        
        long rev = 0;
        
        while(x!=0){
            rev = rev*10 + x%10;
            x/=10;
        }
        
        if(rev>INT_MAX || rev<INT_MIN){
            return 0;
        }
        
        return rev;
        
    }
};