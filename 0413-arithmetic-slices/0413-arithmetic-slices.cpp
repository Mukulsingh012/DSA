class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        
        int count = 0;

        for(int i = 1; i < nums.size() - 1; i++){
            int len = 2;
            for(int j = i; j < nums.size() - 1; j++){

                if(nums[j] - nums[j - 1] == nums[j + 1] - nums[j]){
                    len++;
                }
                else{
                    break;
                }

                
                if(len >= 3){
                    count++;
                }
                
            }
        }

        return count;
    }
};