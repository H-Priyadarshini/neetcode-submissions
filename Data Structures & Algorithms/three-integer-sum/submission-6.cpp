class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //it is advanced version of 2sum
        sort(nums.begin(),nums.end());
        vector<vector<int>>v;
        int i=0;
        while(i<nums.size()){
        if(i!=0 && nums[i]==nums[i-1]){
            i++;
            continue;
        }
             
            int target=-nums[i];
            int l=i+1,r=nums.size()-1;
            while(l<r){
                if(nums[l]+nums[r]>target) r--;
                else if(nums[l]+nums[r]<target) l++;
                else {
                    v.push_back({nums[i],nums[l],nums[r]});
                         while(l<r && nums[l]==nums[l+1])l++;
                         while(l<r&&nums[r]==nums[r-1])r--;
                    l++;
                    r--;
                }
            } i++; 
        } return v;
    }
};
