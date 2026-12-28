// Last updated: 12/28/2026, 7:42:52 PM
class Solution {
public:
    string addBinary(string a, string b) {
        string sum ;
        int x,y,c=0,s;
        int i=a.length()-1, j = b.length()-1;
        while(i>-1 && j>-1){
            s=0;
           x = a[i] - '0'; y = b[j] - '0'; 
           s = x ^ y ^ c;
           c = x&y | y&c | x&c;
            sum += to_string(s);
            i--; j--;
        }
        while(i>-1){
            s=0;
            x = a[i] - '0'; 
            s = x ^ c;
            c = x&c;
            sum += to_string(s);
            i--; 
        }
        while(j>-1){
            s=0;
            y = b[j] - '0'; 
            s = y ^ c;
            c = y&c;
            sum += to_string(s);
            j--; 
        }
        if(c){
            sum+=to_string(c);
        }
        reverse(sum.begin(), sum.end());
        return sum;
    }
};