class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        
    
        vector<vector<int>> result;
        unordered_set<int> st;

        while(nums.size() >= 1){
            vector<int> ans;
            for(int i = 0; i < nums.size(); i++){
                if(st.find(nums[i]) == st.end()){
                    ans.push_back(nums[i]);
                    st.insert(nums[i]); 
                    nums.erase(nums.begin() + i);
                    i--;
                }
            }

            result.push_back(ans);
            st.clear();
        }

        return result;
    }
};