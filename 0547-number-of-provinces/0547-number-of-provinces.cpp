class Solution {
public:

    void DFS(unordered_map<int, vector<int>>& adj, int u, vector<bool>& visited){
        visited[u] = true;
        
        for(int &v : adj[u]){
            if(!visited[v]){
                DFS(adj, v, visited);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        
        vector<bool> visited(isConnected.size(), false);
        unordered_map<int, vector<int>> adj;

        for(int i = 0; i < isConnected.size(); i++){
            for(int j = 0; j < isConnected.size(); j++){
                if(isConnected[i][j] == 1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        int count = 0;
        for(int j = 0; j < isConnected.size(); j++){
            if(!visited[j]){
                DFS(adj, j,  visited);
                count++;
            }
        }

        return count; 
    }
};