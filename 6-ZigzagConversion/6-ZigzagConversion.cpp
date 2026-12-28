// Last updated: 12/28/2026, 7:43:59 PM
class Solution {
public:
    string convert(string s, int numRows) {
        
        string str[numRows],ans;
        
        if(numRows == 1){
            return s;
        }
        
        int row = 0;
        bool down;
        
        for(int i=0; i<s.length();i++){
            str[row].push_back(s[i]);
            
            if(row==numRows-1)
                down=false;
            else if(row==0)
                down=true;
                
            down ? row++ : row--;
            
        }
        
        for(int j=0;j<numRows;j++){
            ans+=str[j];
        }
        return ans;
    }
};