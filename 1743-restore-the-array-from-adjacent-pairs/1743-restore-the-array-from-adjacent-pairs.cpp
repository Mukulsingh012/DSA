class Solution {
public:

    void DFS(unordered_map<int, vector<int>>& adj, int u, unordered_map<int, bool>& visited, vector<int>& ans){
        visited[u] = true;
        ans.push_back(u);

        for(auto &v : adj[u]){
            if(!visited[v]){
                DFS(adj, v, visited, ans);
            }
        }
    }

    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        
        unordered_map<int, vector<int>> adj;

        for(auto &u : adjacentPairs){
            int a = u[0];
            int b = u[1];

            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        int start = 0;
        for(auto &it : adj){
            if(it.second.size() == 1){
                start = it.first;
                break;
            }
        }

        unordered_map<int, bool> visited;;
        vector<int> ans;

        DFS(adj, start, visited, ans);
        return ans;
        
    }
};