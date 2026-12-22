class Solution {
public:
    int minDeletion(string s, int k) {
        
        unordered_map<char, int> mpp;

        for(int i = 0; i < s.size(); i++){
            mpp[s[i]]++;
        }

        vector<int> freq;

        for(auto it : mpp){
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int d = freq.size() - k;
        if(d <= 0){
            return 0;
        }

        int count = 0;
        for(int j = 0; j < d; j++){
            count += freq[j];
        }

        return count;

    }
};