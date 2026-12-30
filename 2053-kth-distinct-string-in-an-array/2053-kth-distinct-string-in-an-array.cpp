class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        for(int i=0;i<arr.size();i++){
            if( mpp.find( arr[i]) == mpp.end()){
                mpp[arr[i]]=1;
            }
            else {
                mpp[arr[i]]++;
            }
        }
        int count=0;
        for(int i=0;i<arr.size();i++){
            if( mpp[arr[i]]==1){
                count++;
                if( count==k) return arr[i];
            }
        }
        return "";
    }
};