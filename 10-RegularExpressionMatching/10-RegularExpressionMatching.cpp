// Last updated: 12/28/2026, 7:43:46 PM
class Solution {
public:
    bool isMatch(string s, string p) {
        regex pattern(p);
        if(regex_match(s,pattern))    return true;
        else    return false;
    }
};