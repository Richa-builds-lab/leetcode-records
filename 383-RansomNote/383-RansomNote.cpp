// Last updated: 12/28/2026, 7:40:46 PM
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int n = ransomNote.length();
        int i=0;
        bool flag=false;
        while(i<n){
            flag=false;
            for(int j=0; j<magazine.length(); j++){
                if(ransomNote[i]==magazine[j]){
                    flag=true;
                    magazine.erase(j,1);
                    break;
                }
            }
            // cout<<magazine<<"-";
            if(flag==false)
                return false;
            i++;
        }
        return true;
        
    }
};