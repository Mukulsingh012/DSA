class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
    
        unordered_map<int, int> mpp;
        for(int i = 0; i <  nums.size();  i++){
            mpp[nums[i]] = i;
        }

        for(int j = 0; j < operations.size(); j++){
            
            int old =  operations[j][0];
            int New = operations[j][1];

            int index = mpp[old];
            nums[index] = New;
            mpp.erase(old);
            mpp[New] = index;
            
        }

        return nums;

    }
};