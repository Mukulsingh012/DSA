class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> mpp;

        for(int i = 0;  i < nums.size(); i++){
            mpp[nums[i]] = i;
        }

        

        for(int j = 0; j < nums.size(); j++){
            int val = target - nums[j];
            if(mpp.find(val) != mpp.end() && mpp[val] != j){
                return {j, mpp[val]};
            }
        }

        return {};
    }
};