class Solution {
public:
    int specialArray(vector<int>& nums) {
        
        sort(nums.begin(), nums.end());
        
        for(int i = 0; i <= nums.size(); i++){
            
            int idx = nums.size();
            int left = 0;
            int right = nums.size() - 1;

            while(left <= right){
                int mid = left + ((right - left) / 2);
                if(nums[mid] >= i){
                    idx = mid;
                    right = mid - 1;
                }
                else if(i > nums[mid]){
                    left = mid + 1;
                }
            }

            if(nums.size() - idx == i){
                return i;
            }
        }

        return -1;
    }
};