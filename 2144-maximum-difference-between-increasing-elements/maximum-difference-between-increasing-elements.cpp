class Solution {
public:
    int maximumDifference(vector<int>& arr) {
        int n=arr.size();
        int minSoFar=arr[0];
        int maxDiff=-1;
        for(int i=1;i<n;i++){
            if(arr[i]>minSoFar){
                maxDiff=max(maxDiff,arr[i]-minSoFar);
            }
            minSoFar=min(minSoFar,arr[i]);
        }
        return maxDiff;
    }
};