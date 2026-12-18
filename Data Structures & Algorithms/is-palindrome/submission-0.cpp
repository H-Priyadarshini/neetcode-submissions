class Solution {
public:
    bool isPalindrome(string s) {
      s.erase(remove_if(s.begin(),s.end(),[](char c){return !isalnum(c);}),s.end());
      transform(s.begin(),s.end(),s.begin(),::tolower);
        int n=s.size(),l=0,r=n-1;
        while(l<r){
         if(s[l]!=s[r])
           return false;
         l++;
         r--;
        } return true;
    }
};
