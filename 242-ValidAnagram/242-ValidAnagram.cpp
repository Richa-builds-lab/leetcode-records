// Last updated: 12/28/2026, 7:41:03 PM
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        
        unordered_map<int,int> count;

        for(char c: s){
            count[c] +=1;
        }
        for(char c: t){
            count[c]-=1;
        }

        for(auto &pair: count){
            if(pair.second!=0)
            return false;
        }
        return true;
    }
};