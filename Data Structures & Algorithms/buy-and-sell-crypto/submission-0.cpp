class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=0,l=0,r=1,t=0;
        while(r<prices.size()){
            if(prices[l]>prices[r]){
                l=r;
                r++;
            }else if(prices[l]<prices[r]){
                t=prices[r]-prices[l];
                ans=max(ans,t);
                r++;
            }else{
                l=r;
                r++;
            }
        } return ans;
    }
};
