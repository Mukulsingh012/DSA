class Solution {
public:

    void DFS(vector<vector<int>>& rooms, int source, vector<bool>& visited){

        visited[source] = true;

        for(int &node : rooms[source]){
            if(!visited[node]){
                DFS(rooms, node, visited);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        
        int n = rooms.size();
        vector<bool> visited(n, false);

        DFS(rooms, 0, visited);

        for(int i = 0; i < visited.size(); i++){
            if(visited[i] == false){
                return false;
            }
        }

        return true;
    }
};