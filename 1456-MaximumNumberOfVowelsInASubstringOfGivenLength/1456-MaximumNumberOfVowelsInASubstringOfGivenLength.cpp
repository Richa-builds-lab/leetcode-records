// Last updated: 12/28/2026, 7:39:51 PM
class Solution {
public:
    bool isVowel ( char c){
        return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
    }

    int maxVowels(string s, int k) {
        int maxV = -1, n = s.length();
        if(n==0 || k<=0) return 0;

        int window = min(k,n);
        int ct = 0;
        
        for(int i=0; i<window; i++){
            if(isVowel(s[i])) ct++;
        }

        maxV = max(maxV, ct);

        for(int right = window; right<n; right++){
            if(isVowel(s[right]))   ct++;
            if(isVowel(s[right-window])) ct--;

            maxV = max(maxV, ct);
        }

        return maxV;
    }
};