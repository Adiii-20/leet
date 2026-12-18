class Solution {
public:

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>edge(numCourses);
        int n=prerequisites.size();
        vector<int>visit(numCourses,0);
        
        for(int i=0;i<n;i++){
            visit[prerequisites[i][0]]++;
            edge[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        vector<int>topo;
        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(visit[i]==0){
                topo.push_back(i);
                q.push(i);
            }
        }

        while(!q.empty()){
            int s = edge[q.front()].size();
            int vis=q.front();
            q.pop();
            for(int i=0;i<s;i++){
                visit[edge[vis][i]]--;
                if(visit[edge[vis][i]]==0){
                    topo.push_back(edge[vis][i]);
                    q.push(edge[vis][i]);
                }
            }
        }

        if(topo.size()==numCourses){
            return topo;
        }

        return {};
    }
};