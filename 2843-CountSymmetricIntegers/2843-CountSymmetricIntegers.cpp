// Last updated: 12/28/2026, 7:39:35 PM
class Solution {
public:
    bool isSymmetric(string n) {
        int len = n.length();
        // cout << len << " ";
        if (len % 2 != 0)
            return false;
        int xlen = len / 2, sum1 = 0, sum2 = 0;
        for (int i = 0, j = len - 1; i<xlen; i++, j--) {
            sum1 += n[i] - '0';
            sum2 += n[j] - '0';
        }
        // cout<<sum1<<"&"<<sum2<<" ";
        return sum1==sum2;
    }
    int countSymmetricIntegers(int low, int high) {
        int count = 0;
        for (int i = low; i <= high; i++) {
            string num = to_string(i);
            if (isSymmetric(num))
                count++;
        }
        return count;
    }
};