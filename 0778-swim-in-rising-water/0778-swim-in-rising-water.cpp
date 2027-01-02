class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        set<pair<int,pair<int,int>>>s;
        vector<int>r={ 0,-1,1,0};
        vector<int>c={ 1,0,0,-1};
        s.insert( { grid[0][0], { 0,0} });
        vector<vector<int>>visit(n,vector<int>(n,0));
        while( !s.empty()){
            int dis = s.begin()->first;
            int row = s.begin()->second.first;
            int col = s.begin()->second.second;
            s.erase( s.begin());
            if( row==n-1 && col==n-1 ) return dis;
            for(int i=0;i<4;i++){
                if( row+r[i]>=0 && row+r[i]<n && col+c[i]>=0 && col+c[i]<n && visit[row+r[i]][col+c[i]]==0 ){
                    int d = max(dis,grid[row+r[i]][col+c[i]]);
                    s.insert( { d,{ row+r[i],col+c[i] } });
                    visit[row+r[i]][col+c[i]]=1;
                }
            }
        }
        return -1;
    }
};