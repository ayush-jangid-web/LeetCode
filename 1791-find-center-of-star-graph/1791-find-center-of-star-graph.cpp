class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        map<int,list<int>>adj;

        for(int i=0;i<n;i++){
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int ans = 0;
        for(auto &it:adj){
            if(it.second.size() == n){
                ans = it.first;
                break;
            }
        }
        return ans;
    }
};