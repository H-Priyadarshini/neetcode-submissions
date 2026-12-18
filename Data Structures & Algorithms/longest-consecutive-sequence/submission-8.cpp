class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       /* sort(nums.begin(),nums.end());
        int ans=0,t=1;
        if(nums.empty()) return 0;
        for(size_t i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]+1) t++;
            else if(nums[i]==nums[i-1]) continue;
            else{
                ans=max(ans,t);
                t=1;
            }
        } ans=max(ans,t);
         return ans;*/
         set<int>s(nums.begin(),nums.end());
         int t=0,ans=0;
         for(int x:s){
            if(s.count(x-1)) t++;
            else{
      
                t=1;
            } ans=max(ans,t);
         } return ans;
    }
};
