class Solution {
public:
    bool isAnagram(string s, string t) {
       if(s.size()!=t.size())
         return false;
    int freq[26]={0};
    for(char x:s) freq[x-'a']++;
    for(char x:t) freq[x-'a']--;
    for(int i:freq){
        if(i!=0)
         return false;
    }  return true;

    }
};
