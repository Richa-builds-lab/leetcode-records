// Last updated: 12/28/2026, 7:40:03 PM
class Solution {
    public int maximum69Number (int num) {
        boolean change = false;
        char[] str = ("" + num).toCharArray();
        
        for(int i=0; i<str.length && change==false; i++){
            if(str[i]=='6'){
                str[i]='9';
            change=true;
            }
        }
        int newNum = Integer.parseInt(String.valueOf(str));
        return newNum;
    }
}