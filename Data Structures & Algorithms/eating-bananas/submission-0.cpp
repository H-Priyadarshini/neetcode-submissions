class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        //binary search on the answer technique
        int low=1,high=*max_element(piles.begin(),piles.end()),ans=INT_MAX;
        while(low<=high){
            int mid=low+(high-low)/2;
            int tot=0;
            for(int i:piles){
                tot+=(i+mid-1)/mid;
            }
            if(tot<=h) {
                high=mid-1;
                ans=min(mid,ans);
            }
            else low=mid+1;
              
            }
    
        
      return ans;
    }
};
