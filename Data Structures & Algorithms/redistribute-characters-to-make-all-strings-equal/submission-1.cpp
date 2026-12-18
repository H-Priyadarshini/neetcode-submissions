class Solution {
public:
    bool makeEqual(vector<string>& words) {
        int freq[26]={};
        for(string s:words){
            for(int i:s){
                freq[i-97]++;
            }
        }
        for(int i:freq){
            if(i%words.size()!=0)
              return false;
        } 
        return true;
    }
}; 

