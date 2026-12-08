class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        vector<long long> prefix(nums.size());
        vector<long long> suffix(nums.size());
        prefix[0] = nums[0];
        suffix[nums.size() - 1] = nums[nums.size() - 1];

        for(int i = 1; i < nums.size(); i++){
            prefix[i] = prefix[i -1] + nums[i];
        }

        for(int j = nums.size() - 2; j >= 0; j--){
            suffix[j] = suffix[j + 1] + nums[j];
        }

        int result = INT_MAX;
        int index = 0;
        int avg = 0;
        int n = nums.size();

        for(int k = 0; k < nums.size(); k++){
            
            if(k + 1 < n){
                avg = abs((prefix[k] / (k + 1)) - (suffix[k + 1] / (n - k - 1)));
            }
            else{
                avg = prefix[k] / n;
            }

            if(result > avg){
                result = avg;
                index = k;
            }

            
        }

        return index;
    }
};