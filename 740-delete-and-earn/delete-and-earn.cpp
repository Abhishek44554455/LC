class Solution {
public:
    
    int solveMem(vector<int>&points,int index,vector<int>&dp){
        int n=points.size();
        if(index>=n) return 0;
        if(dp[index]!=-1){
            return dp[index];
        }
        int rob=points[index]+solveMem(points,index+2,dp);
        int skip=0+solveMem(points,index+1,dp);
        dp[index]= max(skip,rob);
        return dp[index];
    }
    int deleteAndEarn(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;
        for(int i=0;i<n;i++){
            maxi=max(nums[i],maxi);
        }
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        vector<int>points(maxi+1,0);
        vector<int>dp(maxi+1,-1);
        for(auto x:mp){
            points[x.first]=(x.first*x.second);
        }
        return solveMem(points,0,dp);

    }
};