class Solution {
public:

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>>distance(n,vector<int>(m,INT_MAX));
        queue< pair<int,pair<int,int>> >q;

        vector<int>r={-1,0,1,0,-1,1,1,-1};
        vector<int>c={0,-1,0,1,-1,1,-1,1};
        if(grid[0][0]==0) q.push({1,{0,0}});
        distance[0][0]=1;
        while(!q.empty()){
            int row = q.front().second.first;
            int col = q.front().second.second;
            int dis = q.front().first;
            q.pop();
            if(row==n-1 && col==m-1) return dis;
            for(int i=0;i<8;i++){
                
                if(row+r[i]>=0 && row+r[i]<n && col+c[i]>=0 && col+c[i]<m && grid[row+r[i]][col+c[i]]==0 && dis+1<distance[row+r[i]][col+c[i]]){
                    q.push({dis+1,{row+r[i],col+c[i]}});
                    distance[row+r[i]][col+c[i]]=dis+1;
                }

            }
        }
        return -1;
    }
};