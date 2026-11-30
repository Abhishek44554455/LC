class Solution {
public:
    int largestAltitude(vector<int>& arr) {
        vector<int>pre;
        pre.push_back(0);
        int sum=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            pre.push_back(sum);
            
        }
        int mini=0;
        for(int i=0;i<pre.size();i++){
            mini=max(pre[i],mini);
        }
        return mini;
    }
};