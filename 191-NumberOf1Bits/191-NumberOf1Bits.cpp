// Last updated: 12/28/2026, 7:41:33 PM
class Solution {
public:
    int hammingWeight(int n) {
        int count=0;
        bitset<sizeof(int)*8> toBin(n);
        string s = toBin.to_string();
        for(int i=0;i<s.length();i++){
            if(s[i]=='1'){
                count++;
            }
        }
        
        return count;
    }
};