class Solution {
public:
    int minimumOperationsToMakeKPeriodic(string word, int k) {
        

        string ans = "";
        unordered_map<string,  int> mpp;
        int count = INT_MIN;
        

        for(int i = 0; i < word.size(); i++){
            
            ans +=  word[i];
            if((i + 1) % k == 0){
                mpp[ans]++;
                count = max(count, mpp[ans]);
                ans = "";
            }
        }

        return (word.size() / k) - count;
    }
};