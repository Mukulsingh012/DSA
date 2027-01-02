class Solution {
public:
    int secondHighest(string s) {
        
        unordered_set<int> st;

        for(int i = 0; i < s.size(); i++){

            if(s[i] < 'a'){
                st.insert(s[i] - '0');
            }
        }

        if(st.size() <= 1){
            return -1;
        }

        vector<int> ans;
        for(int it : st){
            ans.push_back(it);
        }

        sort(ans.begin(), ans.end());
        return ans[ans.size() - 2];

    }
};