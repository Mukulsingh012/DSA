class Solution {
public:
    int maximumPowerValue(int n) {
        
        double maxi = 0;
        long long MOD = 1e9 + 7;

        int finalx = 0;
        int finaly = 0;

        for(int i = 0; i < n; i++){

            int x = i;
            int y = n - i;

            double val = y * log(x);

            if(val > maxi){
                maxi = val;
                finalx = x;
                finaly = y;
            }
        }

        long long ans = 1;
        for(int i = 1; i <= finaly; i++){
            ans = (ans * finalx) % MOD;
        }

        return ans;
    }
};