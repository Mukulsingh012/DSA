class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n = nums.size();
        
        if(nums.size() == 1){
            return 1;
        }

        vector<int> prefix(n, 1);
        vector<int> suffix(n, 1);

        for(int i = 1; i < n; i++){
            if(nums[i-1] <=  nums[i]){
                prefix[i] = prefix[i -1] + 1;
            }
        }

        for(int j = n - 2; j >= 0; j--){
            if(nums[j] <= nums[j + 1]){
                suffix[j] = suffix[j + 1] + 1;
            }
        }

        int ans = 0;

        for(int k = 0; k < n; k++){

            if(k > 0 && k < n -1 && nums[k - 1] <= nums[k + 1]){
                ans = max(ans, prefix[k - 1] + suffix[k + 1] + 1);
            }

            if(k > 0){
                ans = max(ans, prefix[k - 1] + 1);
            }
            if(k < n - 1){
                ans = max(ans, suffix[k + 1] + 1);
            }
        }

        return ans;
    }
};