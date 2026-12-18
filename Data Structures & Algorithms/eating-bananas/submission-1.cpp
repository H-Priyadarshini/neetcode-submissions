class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        //Find the minimum value that satisfies a condition" + the condition becomes permanently true after some point → Binary Search on Answer 
        int low=1,high=*max_element(piles.begin(),piles.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            int tot=0;
            for(int i:piles){
                tot+=(i+mid-1)/mid;
            }
            if(tot<=h) {
                high=mid-1;
            }
            else low=mid+1;
              
            }
    
        
      return low;
    }
};
