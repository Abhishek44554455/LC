class Solution {
public:
    // int value=0;
    int solve(int i,vector<int>& cost){
        int n=cost.size();
        if(i>=n) return 0;
        return min((cost[i]+solve(i+1,cost)),(cost[i]+solve(i+2,cost)));

    }
    int solveTab(int i,vector<int>&cost){
        int n=cost.size();
        vector<int>dp(n+2,0);
        dp[n+1]=0;
        dp[n]=0;
        for(int i=n-1;i>=0;i--){
            dp[i]=cost[i]+min(dp[i+1],dp[i+2]);
        }
        return min(dp[0],dp[1]);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        // vector<int>dp
        int n=cost.size();
        if(n<=0) return 0;
        int case1=solveTab(0,cost);
        int case2=solveTab(1,cost);
        return min(case1,case2);
    }
};