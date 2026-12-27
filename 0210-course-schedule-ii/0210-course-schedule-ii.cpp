class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        
        queue<int> qt;
        vector<int> indegree(numCourses, 0);
        unordered_map<int, vector<int>> adj;

        for(auto &v : prerequisites){
            int a = v[0];
            int b = v[1];
            adj[b].push_back(a);
            indegree[a]++;
        }
        
        for(int j = 0; j < indegree.size(); j++){
            if(indegree[j] == 0){
                qt.push(j);
            }
        }
        vector<int> result;
        while(!qt.empty()){
            int u = qt.front();
            result.push_back(u);
            qt.pop();
            for(int &v : adj[u]){
                indegree[v]--;
                if(indegree[v] == 0){
                    qt.push(v);
                }
            }
        }

        if(result.size() != numCourses){
            return {};
        }

        return result;
    }
};