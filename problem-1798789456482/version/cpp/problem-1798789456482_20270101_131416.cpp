// Last updated: 1/1/2027, 1:14:16 PM
1class Solution {
2public:
3
4    int totalFruit(vector<int>& fruits) {
5        unordered_map<int, int> window;
6        int left = 0, right = 0, maxSize = INT_MIN;
7        while(right<fruits.size()){
8            window[fruits[right]]++;
9
10            while(window.size()>2){
11                window[fruits[left]]--;
12
13                if(window[fruits[left]] == 0){
14                    window.erase(fruits[left]);
15                }
16
17                left++;
18            }
19            maxSize = max(maxSize, right-left+1);
20            right++;
21        }
22        return maxSize;
23    }
24};