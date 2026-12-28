// Last updated: 12/28/2026, 7:41:19 PM
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n = s.length(), m = t.length();
        if(n!=m)  return false;
        map<char, char> mapST, mapTS;
        for(int i=0; i<n; i++){
            char c1 = s[i];
            char c2 = t[i];

            // Check the mapping from s to t
            if (mapST.count(c1) && mapST[c1] != c2)
                return false;

            // Check the mapping from t to s
            if (mapTS.count(c2) && mapTS[c2] != c1)
                return false;

            // Add the mappings
            mapST[c1] = c2;
            mapTS[c2] = c1;
        }

        return true;
        
    }
};