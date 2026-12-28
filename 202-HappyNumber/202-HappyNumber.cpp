// Last updated: 12/28/2026, 7:41:28 PM
class Solution {
public:
    int digitSqSum(int x){
        int n=x,sum=0,digit;
        while(n!=0){
            digit = n%10;
            sum += pow(digit,2);
            n/=10;
        }
        return sum;
    }

    bool isHappy(int n) {
        while(n!=1 && n!=4){
            n = digitSqSum(n);
        }

        return n==1;
    }
};