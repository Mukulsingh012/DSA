class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        
        vector<int> ans(n , 0);

        for(int i = 0; i < bookings.size(); i++){
            int l = bookings[i][0];
            int r = bookings[i][1];
            int val = bookings[i][2];

            ans[l - 1] += val;
            
            if(r < n){
                ans[r] -= val;
            }
        }

        for(int j = 1; j < n; j++){
            ans[j] += ans[j - 1];
        }

        //ans.pop_back();
        return ans;
    }
};