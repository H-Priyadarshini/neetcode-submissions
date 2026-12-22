class Solution {
public:
    int characterReplacement(string s, int k) {
      unordered_map<char,int>freq;
      int maxi=0,ans=0;
      int l=0,r=0;
      while(r<s.size()){
        freq[s[r]]++;
        if(freq[s[r]]>maxi){
            maxi=freq[s[r]];
        }
        while(r-l+1-maxi >k){
            freq[s[l]]--;
            l++;
        }
        ans=max(ans,r-l+1);
        r++;
      }
      return ans;
    }
};
