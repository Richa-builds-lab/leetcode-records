// Last updated: 12/28/2026, 7:39:29 PM
class Solution {
public:
    int minimumChairs(string s) {
        int n= s.length();
        int people=0,seat=0;
        for(int i=0; i<n; i++){
            if(s[i]=='E'){
                people++;  
            }
            if(s[i]=='L'){
                people--;
            }
            if(seat<people){
                seat = people;
            }
        }
        return seat;
    }
};