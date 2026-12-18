class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int l=0,r=0,ans=0;
       unordered_set<char>us;
       while(r<s.size()){
        while(us.count(s[r])){
            us.erase(s[l]);
            l++;
        } us.insert(s[r]);
         ans=max(ans,r-l+1);
        r++;
    
       } return ans;
    }
};
