class Solution {
public:
    int m = 1e9 + 7;
    int numberOfGoodPartitions(vector<int>& nums) {
        
        int result = 1;
        unordered_map<int, int> last_index;

        for(int i = 0; i < nums.size(); i++){
            last_index[nums[i]] = i;
        }
        int i = 0;
        int j = last_index[nums[i]];

        while(i < nums.size()){

            if(i > j){
                result = (result * 2) % m;
            }
            j = max(j, last_index[nums[i]]);
            i++;
        }
        return result;
    }
};