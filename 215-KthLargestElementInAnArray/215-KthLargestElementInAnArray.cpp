// Last updated: 12/28/2026, 7:41:15 PM
class Solution {
public:
    void swap(int &a, int &b){
        int t=a; a=b; b=t;
    }

    int findKthLargest(vector<int>& nums, int k) {
        int n=nums.size(), target = n-k;
        priority_queue <int, vector<int>, greater<int>> mh;
        for(int num : nums){
            mh.push(num);
            if(mh.size() > k){
                mh.pop();
            }
        }
        return mh.top();
    }
};