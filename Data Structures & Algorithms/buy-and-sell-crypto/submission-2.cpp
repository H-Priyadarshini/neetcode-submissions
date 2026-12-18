class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=0;
        int l=0,r=1;
        while(r<prices.size()){
            int t=prices[r]-prices[l];
            if(t<=0){
                l=r;
               
            } else{
                ans=max(ans,t);
            } r++;
        } return ans;
    }
};
