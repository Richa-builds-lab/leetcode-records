// Last updated: 12/28/2026, 7:43:49 PM
class Solution {
public:
    bool isPalindrome(int x) {
        long rev=0, n=x, digit, temp;
        while(n!=0){
            digit = n%10;
            rev = rev*10 + digit;
            n/=10;
            // cout<<"rev = " <<rev;
        }
        // cout<<endl<<rev<<" "<<x;
        if (rev==x && x>=0){
            return true;
        } else return false;
    }
};