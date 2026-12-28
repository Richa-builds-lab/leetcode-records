// Last updated: 12/28/2026, 7:42:49 PM
class Solution {
public:
    int climbStairs(int n) {
        int n1=1,n2=1,sol;
        
        for(int i=2; i<=n; i++){
            sol = n1+n2;
            n2=n1;
            n1=sol;
        }
        return n1;
    }
};