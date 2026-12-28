class Solution {
public:
    int minLights(vector<int>& lights) {
        
        int n = lights.size();
        vector<int> diff(n, 0);

        for(int j = 0; j < n; j++){
            if(lights[j] > 0){
                int l = max(0, j - lights[j]);
                int r = min(n - 1, j + lights[j]);
                diff[l]++;
                if(r + 1 < n)
                    diff[r + 1]--;
            }
        }

        for(int i = 1; i < lights.size(); i++){
            diff[i] += diff[i - 1];
        }

        int ans = 0;
        for(int i = 0; i < diff.size(); i++){
            if(diff[i] == 0){
                ans++;
                i += 2;
            }
        }

        return ans;
    }
};