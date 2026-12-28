// Last updated: 12/28/2026, 7:40:29 PM
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()) return false;

        unordered_map<char, int> freq1, freq2;
       
        for(char c: s1){
            freq1[c]++;
        }

        int windowsize = s1.length();
       
        int left = 0;
        for (int right = 0; right < s2.length(); right++) {
            
            freq2[s2[right]]++;

             
            
            if (right-left+1 > windowsize) {
                freq2[s2[left]]--;

                if(freq2[s2[left]]==0){
                    freq2.erase(s2[left]);
                }

                left++;
            }

            if(right-left+1==windowsize){
                if (freq1 == freq2)
                return true;
            }
        }
        for(auto i: freq2){
            cout<<"\n"<<i.first<<" "<<i.second<<"\n";
        }

        return false;
    }
};