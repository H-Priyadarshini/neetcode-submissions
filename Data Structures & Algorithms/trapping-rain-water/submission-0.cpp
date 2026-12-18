class Solution {
public:
    int trap(vector<int>& height) {
        int l=0,r=height.size()-1,i,leftmax=height[l],rightmax=height[r];
        int ans=0;
        while(l<r){
            if(height[l]>=height[r]) i=r;
            else i=l;
            if(i==l){
                  if(height[l]>leftmax) leftmax=height[l];
                  ans+=(leftmax-height[l]);
                  l++;
            }else{
                if(height[r]>rightmax) rightmax=height[r];
                ans+=(rightmax-height[r]);
                r--;
            }
        } return ans;
    }
};
