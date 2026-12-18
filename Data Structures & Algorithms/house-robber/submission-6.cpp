class Solution {
public:
    int rob(vector<int>& nums) {
        //dp[i] represent the maximum money robbed up to index i
        // it doesnot gurantee ith house robbed or not
        if(nums.size()==1) return nums[0];
        vector<int>dp(nums.size());
        dp[0]=nums[0],dp[1]=max(nums[1],dp[0]);
        for(size_t i=2;i<nums.size();i++)
          dp[i]=max(nums[i]+dp[i-2],dp[i-1]);
        return dp[nums.size()-1];
    }
};
