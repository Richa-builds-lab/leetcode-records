// Last updated: 12/28/2026, 7:43:38 PM
class Solution {
public:
    int romanToInt(string s) {
        
       map<string, int> romans = {
            {"M", 1000}, {"CM", 900}, {"D", 500}, {"CD", 400},
            {"C", 100}, {"XC", 90}, {"L", 50}, {"XL", 40},
            {"X", 10}, {"IX", 9}, {"V", 5}, {"IV", 4}, {"I", 1}
        };

        int result = 0;
        int i = 0; 
        
        while (i < s.size()) {

            if (i + 1 < s.size()) {
                string twoChar = s.substr(i, 2); 
                if (romans.find(twoChar) != romans.end()) {
                    result += romans[twoChar];
                    i += 2; 
                    continue;
                }
            }

            string oneChar = s.substr(i, 1); 
            if (romans.find(oneChar) != romans.end()) {
                result += romans[oneChar];
            }
            i += 1; 
        }
        return result;
    }
};