class Solution {
public:
    vector<int> findingUsersActiveMinutes(vector<vector<int>>& logs, int k) {
        
        vector<int> ans(k);
        unordered_map<int, unordered_set<int>> mpp;

        for(int i = 0; i < logs.size(); i++){
            mpp[logs[i][0]].insert(logs[i][1]);
        }

        unordered_map<int, int> mp;

        for(auto it : mpp){
            mp[it.second.size()]++;
        }

        for(int l = 0; l < k; l++){
            ans[l] = mp[l + 1];
        }

        return ans;
    }
};