class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<long long>distance(n,LLONG_MAX);
        priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<>> pq;
        pq.push({0,0});
        distance[0]=0;
        vector<vector<pair<int,int>>>edge(n);

        for(int i=0;i<roads.size();i++){
            edge[roads[i][0]].push_back({ roads[i][1],roads[i][2] });
            edge[roads[i][1]].push_back({ roads[i][0],roads[i][2] });
        }

        int mod=1e9+7;
        vector<int>count(n,0);
        count[0]=1;
        while(!pq.empty()){

            long long weight=pq.top().first;
            int end=pq.top().second;
            pq.pop();
            int m=edge[end].size();

            
            for(int i=0;i<m;i++){
                int node = edge[end][i].first;
                int w = edge[end][i].second;
                if(weight+w < distance[node]){
                    distance[node]=weight+w;
                    pq.push({distance[node],node});
                    count[node]=count[end];
                }
                else if( weight+w == distance[node] ){
                    count[node]=(count[node]+count[end])%mod;
                }
            }
        }

        return count[n-1];
    }
};