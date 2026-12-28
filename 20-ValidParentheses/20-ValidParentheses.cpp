// Last updated: 12/28/2026, 7:43:30 PM
class Solution {
public:
    bool isValid(string s) {
        stack<char> str;
        
        for(int i=0; i<s.length(); i++){
            if (str.empty()){
                str.push(s[i]);
            }
            else if(str.top() == '(' && s[i]== ')' ||
                   str.top()== '[' && s[i]==']' ||
                   str.top() == '{' && s[i] == '}'){
                str.pop();
            }
            else{
                str.push(s[i]);
            }
        }
        
        if(str.empty()){
            return true;
        }
        return false;
    }

};