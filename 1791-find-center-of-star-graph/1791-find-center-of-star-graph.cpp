class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        unordered_map<int,int>mp;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
                mp[edges[i][j]]++;

            }
        }
        for(auto it:mp){
            if(it.second==n){
                return it.first;
            }
        }
        return -1;
        
    }
};