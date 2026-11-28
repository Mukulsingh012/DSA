class Solution {
public:
    int maximumLength(vector<int>& nums) {
        
        unordered_map<long long, int> mpp;
        int ans = 1;

        for(int i = 0; i < nums.size(); i++){
            mpp[nums[i]]++;
        }

        if(mpp.count(1)){
            int count = mpp[1];
            ans = max(ans, count % 2 ? count : count - 1);
        }

        for(auto &[nums, freq] : mpp){
            if(nums == 1){
                continue;
            }

            long long x = nums;
            int len = 0;

            while(mpp.count(x) && mpp[x] >= 2) {
                len += 2;
                if(x > 1e9){
                    break;
                }
                x = x * x;

            }
            if(mpp.count(x)){
                len++;
            }
            else{
                len--;
            }
            ans = max(ans, len);
        }

        return ans;
    }
};