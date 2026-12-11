class Solution {
public:
    int solve(vector<int>&nums,int target,int n,vector<vector<int>>&dp){
        if(n==0){
            return target==0;
        }
        if(dp[n-1][target]!=-1){
            return dp[n-1][target];
        }
        int take=0;
        int skip=solve(nums,target,n-1,dp);
        if(nums[n-1]<=target){
            take=solve(nums,target-nums[n-1],n-1,dp);
        }
        return dp[n-1][target]= take+skip;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int sum=0;
        for(auto x:nums){
            sum+=x;
        }
        if(sum<abs(target) || (sum+target)%2!=0){
            return 0;
        }
        int s1=(sum+target)/2;
        vector<vector<int>>dp(n,vector<int>(s1+1,-1));
        return solve(nums,s1,n,dp);
    }
};