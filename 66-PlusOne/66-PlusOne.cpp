// Last updated: 12/28/2026, 7:42:54 PM
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
        bool proceed = true,flag=false;
        for(int i=n-1; i>-1 && proceed==true; i--){
            
            if(digits[i]==9){
                digits[i]=0;
                if(i==0){
                    flag=true;
                }
            }
            else{
                digits[i]+=1;
                proceed=false;
            }
        }
        if(flag){
            digits.insert(digits.begin(),1);
        }
        return digits;
    }
};