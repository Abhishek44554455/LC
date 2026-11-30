class Solution {
public:
    int minimumDifference(vector<int>& arr, int k) {
        if(k==1) return 0;
        sort(arr.begin(),arr.end());
        int ans=INT_MAX;
        for(int i=0;i<=arr.size()-k;i++){
            int minDiff=arr[i+k-1]-arr[i];
            ans=min(ans,minDiff);
        }
        return ans;
    }
};