class Solution {
    vector<int> solveDFS(vector<vector<int>>& adj) {
        int n = adj.size();
        unordered_map<int, bool> visited;
        unordered_map<int, list<int>> mp;
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            int u = adj[i][0];
            int v = adj[i][1];

            mp[u].push_back(v);
            mp[v].push_back(u);
            visited[u] = false;
            visited[v] = false;
        }
        stack<int> st;
        int first = -1;

        for (auto& it : mp) {
            if (it.second.size() == 1) {
                first = it.first;
                break;
            }
        }

        st.push(first);

        while (!st.empty()) {
            int top = st.top();
            st.pop();

            if (visited[top] == false) {
                ans.push_back(top);
                visited[top] = true;

                for (auto& it : mp[top]) {
                    st.push(it);
                }
            }
        }
        return ans;
    };

public:
    vector<int> restoreArray(vector<vector<int>>& adj) { 
        return solveDFS(adj); 
    }
};