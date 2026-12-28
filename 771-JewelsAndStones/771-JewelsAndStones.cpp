// Last updated: 12/28/2026, 7:40:22 PM
class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count =0 ,i=0;
        map<int,int> stonefreq;
        for(char c : stones){
            stonefreq[c] +=1;
        }

        while(i<jewels.length()){
            for(auto& pair : stonefreq){
                if(jewels[i]==pair.first){
                    count+=pair.second;
                }
            }
            i++;
        }
        return count;
    }
};