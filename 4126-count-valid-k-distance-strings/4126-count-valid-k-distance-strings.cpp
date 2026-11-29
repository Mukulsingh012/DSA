class Solution {
public:
    int countValidStrings(int n, int k) {

        const long long MOD = 1e9 + 7;
        long long ans = 1;

        for(int i = 0; i < n; i++){
            if(i + 1 <= k){
                ans = (ans * 26) % MOD;
            
            }
            else{
                ans = (ans * 25) % MOD;
                
            }
            
        }

        return ans;
    }
};