// Last updated: 12/28/2026, 7:44:05 PM
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int length = 0, n = s.length(), left = 0, right = 0;
        unordered_set<char> window;
        while (right < n) {
             while (window.count(s[right]) != 0) {
                window.erase(s[left]);
                left++;
            }
            if (window.count(s[right]) == 0) {
                window.insert(s[right]);
                length = max(length, right - left + 1);
            }
            right++;
            // cout << length << " ";
        }
        return length;
    }
};