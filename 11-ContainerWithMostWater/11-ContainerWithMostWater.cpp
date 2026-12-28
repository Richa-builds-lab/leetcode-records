// Last updated: 12/28/2026, 7:43:43 PM
class Solution {
public:
    int maxArea(vector<int>& height) {
        int res=0, area, i = 0, j=height.size()-1;
        while(i<j){
            area = (j-i) * min(height[i], height[j]);
            res = max(res,area);
            if(height[i]<height[j]) i++;
            else if (height[i]>height[j]) j--;
            else i++;
        }
        return res;
    }
};