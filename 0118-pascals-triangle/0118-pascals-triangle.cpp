class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        
        
        vector<vector<int>> result;

        for(int i = 1; i <= numRows; i++){
            vector<int> ans(i, 1);
            

            for(int j = 1; j < i - 1; j++){
                ans[j] = result[i - 2][j - 1] + result[i - 2][j];
            }
            result.push_back(ans);
        }

        return result;
    }
};