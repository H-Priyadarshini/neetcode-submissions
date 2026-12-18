class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        array<int,26>c{};
        for(int i:s)
          c[i-97]++;
        for(int j:t)
          c[j-97]--;
        for(int i:c){
            if(i!=0) return false;
        }
        return true;
    }
};
