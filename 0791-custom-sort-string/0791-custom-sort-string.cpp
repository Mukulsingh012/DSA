class Solution {
public:
    string customSortString(string order, string s) {
        
        unordered_set<char> st;
        string str = "";
        string ans = "";

        for(int i = 0; i < order.size(); i++){
            st.insert(order[i]);
        }

        for(int j = 0; j < s.size(); j++){
            if(st.find(s[j]) == st.end()){
                str += s[j];
            }
        }

        for(int k = 0; k < order.size(); k++){
            for(int l = 0; l < s.size(); l++){
                if(order[k] == s[l]){
                    ans +=  s[l];
                }
            }
        }

        ans += str;
        return ans;
    }
};