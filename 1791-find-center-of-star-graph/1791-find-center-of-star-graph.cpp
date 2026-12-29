class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        
        unordered_map<int, vector<int>> adj;

        for(auto &v : edges){
            int a = v[0];
            int b = v[1];

            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        for(int i = 1; i <= adj.size(); i++){

            if(adj[i].size() == adj.size() - 1){
                return i;
            }
        }

        return -1;
    }
};