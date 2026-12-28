// Last updated: 12/28/2026, 7:43:41 PM
class Solution {
public:
    string intToRoman(int num) {
        
        string res;
        
        vector<pair<int, string>> romans = {
        {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
        {100, "C"}, {90, "XC"}, {50, "L"}, {40, "XL"},
        {10, "X"}, {9, "IX"}, {5, "V"}, {4, "IV"}, {1, "I"}
    };

        for (auto [value, symbol] : romans){
            while(num>=value){
                res += symbol;
                num -= value;
            }
        }
       
        return res;
    }
};