// Last updated: 12/29/2026, 1:06:55 PM
1class Solution {
2public:
3
4    bool contains(unordered_map<char,int>& required,
5                  unordered_map<char,int>& window) {
6
7        for(auto& [key, val] : required) {
8
9            if(window[key] < val) {
10                return false;
11            }
12        }
13
14        return true;
15    }
16
17    string minWindow(string s, string t) {
18
19        if(t.size() > s.size()) return "";
20
21        unordered_map<char,int> freq1, freq2;
22
23        for(char c : t) {
24            freq1[c]++;
25        }
26
27        int minlen = INT_MAX;
28        int ml = -1;
29
30        int left = 0, right = 0;
31
32        while(right < s.length()) {
33
34            freq2[s[right]]++;
35
36            while(contains(freq1, freq2)) {
37
38                int len = right - left + 1;
39
40                if(len < minlen) {
41                    minlen = len;
42                    ml = left;
43                }
44
45                freq2[s[left]]--;
46                left++;
47            }
48
49            right++;
50        }
51
52        if(ml == -1) return "";
53
54        return s.substr(ml, minlen);
55    }
56};