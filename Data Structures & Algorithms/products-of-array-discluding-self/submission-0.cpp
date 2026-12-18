class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        if(count(nums.begin(),nums.end(),0)!=1){
           int prod=1;
           for(int i=0;i<nums.size();i++)
             prod*=nums[i];
            vector<int>ans(nums.size(),prod);
            for(int i=0;i<nums.size();i++){
                if(nums[i]!=0)
                ans[i]/=nums[i];
            }
            return ans;}
        else{ 
            int pro=1,ind=0;
            for(int i=0;i<nums.size();i++){
                if(nums[i]!=0)
                   pro*=nums[i];
                else
                 ind=i;
            } vector<int>ans1(nums.size(),0);
            ans1[ind]=pro;
            return ans1;
        }

    }
};
