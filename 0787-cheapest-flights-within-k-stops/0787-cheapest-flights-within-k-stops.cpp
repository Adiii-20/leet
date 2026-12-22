class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>v(n);
        for(int i=0;i<flights.size();i++){
            int from=flights[i][0];
            int to=flights[i][1];
            int w=flights[i][2];
            v[from].push_back({ to,w });
        }
        vector<int>dis(n,INT_MAX);
        dis[src]=0;
        set< pair<int,pair<int,int>> >s;
        s.insert({0,{src,0}});
        int ans=INT_MAX;
        while(!s.empty()){
            int step = s.begin()->first;
            int e=s.begin()->second.first;
            int d=s.begin()->second.second;
            s.erase(s.begin());
            int m = v[e].size();
            
            if(e==dst && step-1<=k) ans=min(ans,d);
            if(step>k+1) break;
            for(int i=0;i<m;i++){
                int weight = v[e][i].second;
                int des = v[e][i].first;
                if(dis[des]>d+weight ){
                    dis[des]=d+weight;
                    s.insert({ step+1,{ des,d+weight}});
                }
            }

        }
        return ans!=INT_MAX?ans:-1;
    }
};