class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        if( n==1 && lights[0]==0) return 1;
        vector<int>pos(n,0);
        
        for(int i=0;i<n;i++){
            if( lights[i]!=0){
                pos[max(0,i-lights[i] )]++;
                if(min( n-1,i+lights[i])+1<=n-1) pos[min( n-1,i+lights[i])+1]--;
            }
        }
        
        for(int i=0;i<n;i++){
            if(i>0) pos[i]=pos[i]+pos[i-1];
        }
        int ct=0;
        for(int i=1;i<n-1;i++){
            if(pos[i]==0 && pos[i-1]==0){
                ct++;
                pos[i-1]++;
               if(pos[i+1]==0) pos[i+1]++;
                pos[i]++;
            }
            else if(pos[i]==0 && pos[i-1]!=0 && pos[i+1]!=0){
                pos[i]++;
                ct++;
            }
        }
        if(pos[0]==0){
            pos[0]++;
            ct++;
            pos[1]++;
        }
        if(pos[n-1]==0) ct++;
        return ct;
    }
};