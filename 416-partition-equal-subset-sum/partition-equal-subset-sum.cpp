class Solution {
public:
    int solve(vector<int>&nums,int index,int sum){
        if(sum==0 )return 1;
        if(index==0) return 0;
        int skip=0;
        int take=0;
        if(nums[index]<=sum){
            take=solve(nums,index-1,sum-nums[index]);
        }
        skip=solve(nums,index-1,sum);
        return take||skip;
    }
    int solveMem(vector<int>&nums,int index,int sum,vector<vector<int>>&dp){
        if(sum==0) return 1;
        if(index==0) return 0;
        if(dp[index-1][sum]!=-1) return dp[index-1][sum];
        int skip=0;
        int take=0;
        if(nums[index-1]<=sum){
            take=solveMem(nums,index-1,sum-nums[index-1],dp);
        }
        skip=solveMem(nums,index-1,sum,dp);
        return dp[index-1][sum]=take||skip;

    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        int w=sum/2;
        if(sum%2!=0) return false;
        vector<vector<int>>dp(n+1,vector<int>(w+1,0));
        //basecase-1 index=0
        for(int j=0;j<w+1;j++){
            dp[0][j]=0;
        }
        for(int i=0;i<n+1;i++){
            dp[i][0]=1;
        }
        for(int i=1;i<n+1;i++){
            for(int j=1;j<w+1;j++){
                int take=0;
                int skip=dp[i-1][j];
                if(nums[i-1]<=j){
                    take=dp[i-1][j-nums[i-1]];
                }
                dp[i][j]=take||skip;
            }
        }
        return dp[n][w];
        
    }
};