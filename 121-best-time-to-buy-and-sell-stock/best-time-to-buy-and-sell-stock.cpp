class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int minsofar=arr[0];
        int maxDiff=0;
        for(int i=1;i<arr.size();i++){
            if(arr[i]>minsofar){
                maxDiff=max(maxDiff,arr[i]-minsofar);
            }
            minsofar=min(minsofar,arr[i]);
        }
        return maxDiff;
    }
};