// Last updated: 12/28/2026, 7:39:46 PM
class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        if(k<1 || k>blocks.length()) return 0;
        int minW = 65535;
        int left = 0, right=k-1;
        while(right<blocks.length()){
            int ct = count(blocks.begin()+left, blocks.begin()+right+1, 'W');
            // cout<<ct<<" ";
            minW = min(minW, ct);
            left++; right++;
        }
        return minW;
    }
};