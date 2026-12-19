class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int ans=0;
        ans=(nums.size()*(nums.size()+1))/2;
        for(int x:nums)
         ans-=x;
        return ans;
    }
};
