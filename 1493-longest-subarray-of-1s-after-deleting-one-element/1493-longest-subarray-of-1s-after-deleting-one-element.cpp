class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        
        int n = nums.size();
        vector<int> prefix(n, 0);
        vector<int> suffix(n, 0);

        for(int i = 0; i < n; i++){
            if(nums[i] == 1){
                prefix[i] = 1;
                suffix[i] = 1;
            }    
        }


        for(int i = 1; i < n; i++){
            if(nums[i - 1] == 1 && nums[i] == 1){
                prefix[i] = prefix[i - 1] + 1;
            }
        }

        for(int j = n - 2; j >= 0; j--){
            if(nums[j] == 1 && nums[j + 1] == 1){
                suffix[j] = suffix[j + 1] + 1;
            }
        }

        int ans = 0; 

        for(int k = 0; k < n; k++){

            if(k > 0 && k + 1 < n && nums[k - 1] == 1 && nums[k + 1] == 1){
                ans = max(ans, prefix[k - 1] + suffix[k + 1]);
            }

            if(k > 0){
                ans = max(ans, prefix[k - 1]);
            }
            if(k < n - 1){
                ans = max(ans, suffix[k + 1]);
            }
        }

        return ans;
    }
};