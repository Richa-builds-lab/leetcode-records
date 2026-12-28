// Last updated: 12/28/2026, 7:43:54 PM
class Solution {
public:
    int myAtoi(string s) {
        int i = 0, n = s.length();
        long num = 0; 
        int sign = 1;

        while (i < n && s[i] == ' ') i++;

        if (i < n && (s[i] == '+' || s[i] == '-')) {
            sign = (s[i] == '-') ? -1 : 1;
            i++;
        }

        while (i < n && isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');
            
            if (num * sign <= INT_MIN) return INT_MIN;
            if (num * sign >= INT_MAX) return INT_MAX;
            
            i++;
        }

        return (int)(num * sign);
    }
};