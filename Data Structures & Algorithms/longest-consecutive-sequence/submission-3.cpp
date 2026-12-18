class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
     set<int>s(nums.begin(),nums.end());
     int t=0,ans=0;
    for(int x:s){
        if(s.count(x-1)==1){
            t++;
        }else
            t=1;
            ans=max(ans,t);
    } return ans;
    }
};
