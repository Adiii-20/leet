class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<int>r={-1,0,1,0};
        vector<int>c={0,-1,0,1};
        set<pair<int,pair<int,int>>>s;
        s.insert({0, {0,0} });

        int ans=INT_MAX;
        vector<vector<int>>d(n,vector<int>(m,INT_MAX));
        d[0][0]=0;
        while(!s.empty()){
            int dis=s.begin()->first;
            int row=s.begin()->second.first;
            int col=s.begin()->second.second;
            s.erase(s.begin());
            if(row==n-1 && col==m-1) return dis;
            for(int i=0;i<4;i++){

                if(row+r[i]>=0 && row+r[i]<n && col+c[i]>=0 && col+c[i]<m && max(abs(heights[row][col] - heights[row+r[i]][col+c[i]]),dis) < d[row+r[i]][col+c[i]] ){
                    d[row+r[i]][col+c[i]] = max(abs(heights[row][col] - heights[row+r[i]][col+c[i]]),dis);
                    s.insert( {d[row+r[i]][col+c[i]] , {row+r[i],col+c[i]} });
                }

            }
        }
        return -1;
    }
};