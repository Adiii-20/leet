class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<vector<int>>> edge(n+1);
        for(int i=0;i<times.size();i++){
            edge[times[i][0]].push_back({ times[i][1], times[i][2] });
        }

        vector<int>distance(n+1,INT_MAX);
        distance[k]=0;
        distance[0]=0;
        set<pair<int,int>>s;
        s.insert({ 0,k});

        while(!s.empty()){
            int start = s.begin()->second;
            int d = s.begin()->first;
            int m = edge[start].size();
            s.erase(s.begin());
            for(int i=0;i<m;i++){
                int end = edge[start][i][0];
                int weight = edge[start][i][1];
                if( d+weight<distance[end]){
                    distance[end] = d+weight;
                    s.insert({ distance[end],end });
                }
            }
        }
        
        int ans=0;
        for(int i=1;i<=n;i++){
            if(distance[i]==INT_MAX) return -1;
            ans=max(ans,distance[i]);
        }
        return ans;
    }
};