class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size());
        if(nums.size()==1) return nums[0];
        else if(nums.size()==2) return max(nums[0],nums[1]);
        else{
        dp[0]=nums[0],dp[1]=max(nums[1],dp[0]);
        for(size_t i=2;i<nums.size()-1;i++)
          dp[i]=max(nums[i]+dp[i-2],dp[i-1]);
        int a= dp[nums.size()-2];
        dp[1]=nums[1],dp[2]=max(nums[2],dp[1]);
        for(size_t i=3;i<nums.size();i++)
          dp[i]=max(nums[i]+dp[i-2],dp[i-1]);
        int b=dp[nums.size()-1];
        return max(a,b);
        }
      
    }
};
