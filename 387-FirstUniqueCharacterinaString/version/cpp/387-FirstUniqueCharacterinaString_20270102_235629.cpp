// Last updated: 1/2/2027, 11:56:29 PM
1class Solution {
2public:
3    int firstUniqChar(string s) {
4        unordered_map<int, int> freq;
5        for (char c : s) {
6            freq[c]++;
7        }
8
9        for (int i = 0; i < s.length(); i++) {
10            if (freq[s[i]] == 1) {
11                return i;
12            }
13        }
14
15        return -1;
16    }
17};