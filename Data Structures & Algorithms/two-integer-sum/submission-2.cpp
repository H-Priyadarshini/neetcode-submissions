class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int l=0,r=0,n=nums.size();
        while(l<n){
         r=l+1;
         while(r<n){
            if(nums[l]+nums[r]==target)
              return {l,r};
            else
              r++;
         } l++;
        } return {};

    }
};
