class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        
        int count = 0;
        int len = 2;

        for(int i = 2; i < nums.size(); i++){
            
            if(nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]){
                len++;
                count += (len - 2);
            }
            else{
                len = 2;
            }
            
        }

        return count;
    }
};