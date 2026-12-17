class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        
        int is_true = 1;
        int is_true1 = 1;

        if(nums.size() == 1){
            return true;
        }

        for(int i = 1; i < nums.size(); i++){
            if(nums[i - 1] > nums[i]){
                is_true = 0;
                break;
            }
        }

        for(int i = 1; i < nums.size(); i++){
            if(nums[i - 1] < nums[i]){
                is_true1 = 0;
                break;
            }
        }

        if(is_true == 0 && is_true1 == 0){
            return false;
        }
        else{
            return true;
        }



    }
};