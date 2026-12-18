class Solution {
public:

    bool dfs( int node,vector<vector<int>>&edge,vector<int>&vis,vector<int>&dfsvis ){
        vis[node]=1;
        dfsvis[node]=1;
        int s=edge[node].size();
        for(int i=0;i<s;i++){
            if(vis[edge[node][i]]==0){
            if(dfs(edge[node][i],edge,vis,dfsvis)) return true;
            }
            else if(dfsvis[edge[node][i]]==1) return true;
        }
        dfsvis[node]=0;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n=prerequisites.size();
        vector<vector<int>>edge(numCourses);
        for(int i=0; i<n; i++){
            edge[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        vector<int>vis(numCourses,0);
        vector<int>dfsvis(numCourses,0);
        for(int i=0;i<numCourses;i++){
            if(vis[i]==0){
                if(dfs( i,edge,vis,dfsvis)) return false;
            }
        }
        return true;
    }
};