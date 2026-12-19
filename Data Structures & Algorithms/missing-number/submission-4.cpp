class Solution {
public:
    int missingNumber(vector<int>& nums) {
       // Method 1
       /*int ans=0;
        ans=(nums.size()*(nums.size()+1))/2;
        for(int x:nums)
         ans-=x;
        return ans;*/
      // Method 2
      int mex=0;
      sort(nums.begin(),nums.end());
      for(int i=0;i<nums.size();i++){
        if(nums[i]!=mex) return mex;
        mex++;
      }
      return mex;
    }
};
