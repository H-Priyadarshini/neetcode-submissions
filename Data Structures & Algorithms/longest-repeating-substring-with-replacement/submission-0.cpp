class Solution {
public:
    int characterReplacement(string s, int k) {
        int freq[26]={0};
        int l=0,r=0,ans=0,max_freq=INT_MIN;
        while(r<s.size()){
         freq[((int)s[r])-65]++;
         max_freq=max(freq[((int)s[r])-65],max_freq);
         int rep=r-l+1-max_freq;
         while(rep>k){
            freq[((int)s[l])-65]--;
            l++;
            rep=r-l+1-max_freq;
         } 
         int t=r-l+1;
         ans=max(ans,t);
         r++;
        } return ans;
           }
};
