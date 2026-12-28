// Last updated: 12/28/2026, 7:41:36 PM
class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        bitset<32> toBin(n);
        string str = toBin.to_string();
        reverse(str.begin(),str.end());
        uint32_t num = bitset<32>(str).to_ulong();
        cout<<num;
        return num;
    }
};