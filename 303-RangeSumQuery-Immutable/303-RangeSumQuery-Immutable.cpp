// Last updated: 12/30/2026, 2:15:27 PM
1class NumArray {
2private:
3    vector<int> arr;
4public:
5    NumArray(vector<int>& nums) {
6        arr = nums;
7    }
8    
9    int sumRange(int left, int right) {
10        return accumulate(arr.begin()+left, arr.begin()+right+1,0);
11    }
12};
13
14/**
15 * Your NumArray object will be instantiated and called as such:
16 * NumArray* obj = new NumArray(nums);
17 * int param_1 = obj->sumRange(left,right);
18 */