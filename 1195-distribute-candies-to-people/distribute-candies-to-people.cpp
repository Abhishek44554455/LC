class Solution {
public:
    vector<int> distributeCandies(int candies, int n) {
        vector<int>res(n,0);
        int candy=1;
        int i=0;
        while(candies>0){
            int x=min(candies,candy);
            res[i%n]+=x;
            candies-=candy;
            candy++;
            i++;
        }
        return res;
    }
};