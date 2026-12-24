class Solution {
public:

    void dfs( int node, vector<int>& visited, vector<vector<int>>& edge ){
        visited[node]=1;
        int s=edge[node].size();
        for(int i=0;i<s;i++){
            if(!visited[edge[node][i]]) dfs(edge[node][i],visited,edge);
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        int m=connections.size();
        if(m<n-1) return -1;
        vector<vector<int>>edge(n);
        for(int i=0;i<m;i++){
            edge[connections[i][0]].push_back( connections[i][1]);
            edge[connections[i][1]].push_back( connections[i][0]);
        }
        vector<int>visited(n,0);
        int ans=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(i,visited,edge);
                ans++;
            }
        }
        return ans-1;
    }
};