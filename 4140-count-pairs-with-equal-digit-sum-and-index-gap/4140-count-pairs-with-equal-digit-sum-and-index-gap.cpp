class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        
        vector<int> digitsum;

        for(int i = 0; i < nums.size(); i++){

            long long sum = 0;

            while(nums[i] > 0){
                int val = nums[i] % 10;
                sum += val;
                nums[i] /= 10;
            }

            digitsum.push_back(sum);
        }

        unordered_map<int, int> mpp;
        long long pair = 0;

        for(int j = d; j < digitsum.size(); j++){
            
            mpp[digitsum[j - d]]++;
            pair += mpp[digitsum[j]];
        }

        return pair;

    }
};