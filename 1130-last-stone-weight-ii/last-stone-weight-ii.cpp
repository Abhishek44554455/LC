class Solution {
public:
    bool solve(vector<int>& arr,int target,int n,vector<vector<int>>&dp){
        if(target==0) return 1;
        if(n==0) return 0;
        if(dp[n-1][target]!=-1){
            return dp[n-1][target];
        }
        int take=0;
        int skip=solve(arr,target,n-1,dp);
        if(arr[n-1]<=target){
            take=solve(arr,target-arr[n-1],n-1,dp);
        }
        return dp[n-1][target]= take || skip;

    }
    int lastStoneWeightII(vector<int>& arr) {
        int n=arr.size();
        int sum=0;
        for(int x:arr){
            sum+=x;
        }
        int target=sum/2;
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        for(int j=target;j>=0;j--){
            if(solve(arr,j,n,dp)){
                return sum-2*j;
            }
        }
        return 0;
    }
};