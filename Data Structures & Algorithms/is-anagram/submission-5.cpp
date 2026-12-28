class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        int a[26]={};
        for(int i:s)
          a[i-97]++;
        for(int i:t)
          a[i-97]--;
        for(int i:a){
            if(i!=0){
                return false;
            }
        }
        return true;
    }
};
