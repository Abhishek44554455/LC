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
        vector<vector<int>>dp(n+1,vector<int>(w+1,-1));
        if(sum%2!=0){
            return false;
        }else{
            return solveMem(nums,n,w,dp);
        }
    }
};