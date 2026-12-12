class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        for(int i = 0; i < nums.size(); i++){
            nums[i] = abs(nums[i]);
        }

        sort(nums.begin(), nums.end());

        long long prod = 1;
        int i = nums.size() - 1;
        int j = nums.size() - 2;

        prod = 1e5 * nums[i] * nums[j];

        return prod;


    }
};