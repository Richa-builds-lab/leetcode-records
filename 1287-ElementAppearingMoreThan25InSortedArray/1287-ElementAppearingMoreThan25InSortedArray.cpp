// Last updated: 12/28/2026, 7:40:08 PM
class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size()/4;
        for(int i=0; i<arr.size()-n; i++){
            if(arr[i]==arr[i+n]){
            return(arr[i]);
            }
            
        }
        return -1;
    }
};