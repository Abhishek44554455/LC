class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int minSofar=arr[0];
        int maxDiff=INT_MIN;
        int ans=0;
        for(int i=1;i<arr.size();i++){
            if(arr[i]>minSofar){
                // maxDiff=max(maxDiff,arr[i]-minSofar);
                ans+=(arr[i]-minSofar);
            }
            minSofar=arr[i];
        }
        return ans;
    }
};