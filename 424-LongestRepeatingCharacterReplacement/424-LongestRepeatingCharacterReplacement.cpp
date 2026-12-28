// Last updated: 12/28/2026, 7:40:38 PM
class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char, int> freq;
        int left=0, right = 0;
        int maxFreq = 0, res = 0;
       
        while(right<s.length()){
            freq[s[right]]++;
           
            maxFreq = max(maxFreq, freq[s[right]]);
           
            if((right-left+1)-maxFreq > k){
                freq[s[left]]--;
                left++;
            }
            res = max(res, right - left + 1);
            right++;

        }

        return res;
    }
};