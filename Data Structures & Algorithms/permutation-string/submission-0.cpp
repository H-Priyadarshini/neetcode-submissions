class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s2.size()<s1.size()) return false;
        vector<int>v1(26,0);
        vector<int>v2(26,0);
        for(int x:s1)
          v1[x-97]++;
        int l=0,r=0;
       int n=s1.size();
       for(int i=0;i<n;i++){
          v2[((int)s2[i])-97]++;
       }
       if(v1==v2) return true;
       else{
        r=n;
        while(r<s2.size()){
            v2[((int)s2[r])-97]++;
            v2[((int)s2[l])-97]--;
            l++;
            r++;
            if(v1==v2) return true;
        }
       } return false;
    }
};
