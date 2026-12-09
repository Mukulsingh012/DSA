class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        
        unordered_map<int, vector<int>> mpp;
        vector<vector<int>> result;

        for(int i = 0; i < groupSizes.size(); i++){ 
            mpp[groupSizes[i]].push_back(i);
        }

        for(int j = 1; j <= groupSizes.size(); j++){
            vector<int> temp;
            for(int k = 0; k < mpp[j].size(); k++){
                temp.push_back(mpp[j][k]);
                if(temp.size() == j){
                    result.push_back(temp);
                    temp.clear();
                }
            }
        }

        return result;

    }
};