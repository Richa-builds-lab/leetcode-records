// Last updated: 12/29/2026, 1:32:33 PM
class Solution {
public:

    bool contains(unordered_map<char,int>& required,
                  unordered_map<char,int>& window) {

        for(auto& [key, val] : required) {

            if(window[key] < val) {
                return false;
            }
        }

        return true;
    }

    string minWindow(string s, string t) {

        if(t.size() > s.size()) return "";

        unordered_map<char,int> freq1, freq2;

        for(char c : t) {
            freq1[c]++;
        }

        int minlen = INT_MAX;
        int ml = -1;

        int left = 0, right = 0;

        while(right < s.length()) {

            freq2[s[right]]++;

            while(contains(freq1, freq2)) {

                int len = right - left + 1;

                if(len < minlen) {
                    minlen = len;
                    ml = left;
                }

                freq2[s[left]]--;
                left++;
            }

            right++;
        }

        if(ml == -1) return "";

        return s.substr(ml, minlen);
    }
};