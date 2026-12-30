class Solution {
public:

    int par( vector<int>& parent,int ind ){
        if( parent[ind]==ind) return ind;         
         return parent[ind]=par(parent,parent[ind]);
    }

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        set<pair<string,string>>s;
        int n=accounts.size();
        vector<int>rank(n,0);
        vector<int>parent(n);
        iota(parent.begin(),parent.end(),0);
        map<string,int>mpp;

        for(int i=0;i<n;i++){
            int m=accounts[i].size();
            for(int j=1;j<m;j++){
                string s = accounts[i][j];
                if( mpp.find(s)==mpp.end()){
                    mpp[s]=parent[i];
                }
                else{
                    int otp = mpp[s];
                    int p1=par(parent,otp);
                    int p2=par(parent,i);
                    if(p1!=p2){
                    if( rank[p1] == rank[p2]){
                        parent[p2]=p1;
                        rank[p1]++;
                    }
                    else if( rank[p1]>rank[p2]){
                        parent[p2]=p1;
                    }
                    else parent[p1]=p2;
                    }
                }
            }
        }
        unordered_map<int,vector<string>>mp;
        for(auto it:mpp){
            int p=par(parent,it.second);
            mp[p].push_back( it.first);
        }
        vector<vector<string>>ans;
        for(auto it:mp){
            int ind = it.first;
            vector<string>temp;
            temp.push_back(accounts[ind][0]);
            for(auto email:it.second)
            temp.push_back(email);
            ans.push_back( temp);
        }
        return ans;
    }
};