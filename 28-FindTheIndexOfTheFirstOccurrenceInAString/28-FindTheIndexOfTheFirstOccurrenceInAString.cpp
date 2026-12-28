// Last updated: 12/28/2026, 7:43:17 PM
class Solution {
public:
    int strStr(string haystack, string needle) {
    
        int k = needle.length();
        for (int i=0; i<haystack.length(); i++){
            if(haystack.substr(i,k)==needle){
                return i;
            }
        }
        return -1;
    }
};