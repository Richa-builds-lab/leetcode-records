// Last updated: 12/28/2026, 7:40:43 PM
class Solution {
public:
    int firstUniqChar(string s) {
        bool repeat = false;
        for(int i=0; i<s.length(); i++){
            char c = s[i];
            repeat = false;
            for(int j=0; j<s.length(); j++){
                if(c==s[j] && j!=i){
                    repeat = true;
                    break;
                }
            }
            if(repeat==false){
                return i;
            }
        }
        return -1;
    }
};