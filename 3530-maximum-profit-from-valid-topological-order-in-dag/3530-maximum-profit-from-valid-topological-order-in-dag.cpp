class Solution {
public:

    int solve( int mask, vector<int>& dp, vector<vector<int>>& nodes, vector<int>& count, int pos,vector<int>& score ){

        if(mask == (1<<nodes.size()) - 1 ) return 0;
        if(dp[mask]!=-1) return dp[mask];

        int best=0;
        for(int i=0;i<nodes.size();i++){
            if(mask & (1<<i) ) continue;
            if(count[i]!=0) continue;

            for(int j=0;j<nodes[i].size();j++){
                count[nodes[i][j]]--;
            }
            best=max(best, pos*score[i]+solve(mask|(1<<i),dp,nodes,count,pos+1,score) );

            for(int j=0;j<nodes[i].size();j++){
                count[nodes[i][j]]++;
            }
        }
        return dp[mask]=best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> nodes(n);
        vector<int>count(n,0);
        for(int i=0;i<edges.size();i++){
            int start=edges[i][0];
            int end=edges[i][1];
            nodes[start].push_back(end);
            count[end]++;
        }
        
        vector<int>dp( 1<<n ,-1);

        return solve(0,dp,nodes,count,1,score);
    }
};