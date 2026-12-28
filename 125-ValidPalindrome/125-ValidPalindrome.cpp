// Last updated: 12/28/2026, 7:42:22 PM
class Solution {
public:
    bool isPalindrome(string s) {
        string newStr="";
        for(char c : s){
            c = tolower(c);
            if(isalpha(c) || isdigit(c)){
                newStr+=c;
            }
        }
        string oldStr = newStr;
        reverse(newStr.begin(),newStr.end());
        if(oldStr==newStr) return true;
        else return false;
    }
};