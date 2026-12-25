class Solution {
public:
    int climbStairs(int n) {
        //Order matters in Climbing Stairs. 1+2+2+1 != 2+2+1+1
       /* vector<int>dp(n+1);
        if(n==1) return 1;
        else{
        dp[1]=1,dp[2]=2;
        for(int i=3;i<=n;i++)
          dp[i]=dp[i-1]+dp[i-2];
        return dp[n];} */        // time complexity = O(n), space =O(n)
        
        if(n==1) return 1;
        else{
            int f=1,s=2,t;
            for(int i=3;i<=n;i++){
                t=f+s;
                f=s;
                s=t;
            } return s;  // time complexity = O(n), space complexity=O(1)
        }
    }
};
