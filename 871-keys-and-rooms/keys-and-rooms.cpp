class Solution {
public:
    void dfs(int node,vector<vector<int>>& rooms,vector<bool>&visited){
        if(visited[node]) return;
        visited[node]=1;
        for(auto child:rooms[node]){
            if(!visited[child]){
                dfs(child,rooms,visited);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool>visited(n,0);
        dfs(0,rooms,visited);
        for(int i=0;i<n;i++){
            if(visited[i]==0){
                return false;
            }
        }
        return true;
    }
};