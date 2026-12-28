// Last updated: 12/28/2026, 7:43:14 PM
class Solution {
public:
    int divide(int dividend, int divisor) {
        long long a=dividend, b=divisor;
        
        if(a == INT_MIN && b == -1)
            return INT_MAX;
        
        int sign = ((a<0 ^ b<0)) ? -1 : 1;

        a = abs(a);
        b= abs(b);

        long long q=0;

        for(int i=31; i>-1; i--){
            if((b<<i)<=a){
                a -= (b<<i);
                q |= (1<<i);
            }
        }

        return sign*q;
        
    }
};