class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        
        int n = trips.size();
        int maxi = 0;
        for(int i = 0; i < n; i++){
            maxi = max(maxi, trips[i][2]);
        }

        vector<int> result(maxi, 0);

        for(int i = 0; i < n; i++){
            result[trips[i][1]] += trips[i][0];
            int R = trips[i][2];
            if(R < result.size()){
                result[R] -= trips[i][0];
            }
        }

        for(int j = 1; j < result.size(); j++){
            result[j] += result[j - 1];
            if(result[j] > capacity){
                return false;
            }
        }

        return result[0] <= capacity;
    }
};