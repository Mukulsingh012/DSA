class Solution {
public:
    string minRemoveToMakeValid(string s) {
        
        stack<char> st;
        vector<int> index;
        for(int i = 0; i < s.size(); i++){

            if(st.empty() && s[i] == ')'){
                s.erase(s.begin() + i);
                i--;
            }
            else if(s[i] == '('){
                st.push(s[i]);
                index.push_back(i);
            }
            else if(s[i] == ')'){
                st.pop();
                index.pop_back();
            }
        }

        if(index.size() == 0){
            return s;
        }
        else{
            for(int i = index.size() - 1; i >= 0; i--){
                s.erase(s.begin() + index[i]);
            }
        }

        return s;
    }
};