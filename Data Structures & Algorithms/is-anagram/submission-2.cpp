class Solution {
public:
    bool isAnagram(string s, string t) {
      if(s.size()!=t.size())
         return false;
        int freq[26]={};
        for(int i:s){
            freq[i-97]++;
        }
        for(int j:t){
            freq[j-97]--;
        }
        for(int i:freq){
            if(i!=0) return false;
        }
        return true;
    }
};
