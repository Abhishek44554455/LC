class Solution {
public:
    void dfs(int node,vector<vector<int>>&adj,vector<bool>&visited){
        if(visited[node]) return ;
        visited[node]=1;
        for(auto child:adj[node]){
            if(!visited[child]){
                dfs(child,adj,visited);
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>visited(n,0);
        // for(int i=0;i<=source;i++){
        //     if(!visited[i]){
        //         dfs(source,adj,visited);
        //     }
        // }
        dfs(source,adj,visited);
        if(visited[destination]==1){
            return true;
        }
        return false;
    }
};