// Last updated: 12/30/2026, 2:20:38 PM
1class NumArray {
2private:
3    vector<int> arr;
4
5public:
6    NumArray(vector<int>& nums) {
7        arr = nums;
8        int sum = 0;
9        for (int i = 0; i < nums.size(); i++) {
10            sum += nums[i];
11            arr[i] = sum;
12        }
13    }
14
15    int sumRange(int left, int right) {
16        if (left == 0) {
17            return arr[right];
18        } else {
19            return arr[right] - arr[left - 1];
20        }
21    }
22};
23
24/**
25 * Your NumArray object will be instantiated and called as such:
26 * NumArray* obj = new NumArray(nums);
27 * int param_1 = obj->sumRange(left,right);
28 */