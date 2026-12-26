class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        unordered_set<int> st;

        for(int i = 0; i < bulbs.size(); i++){
            if(st.find(bulbs[i]) != st.end()){
                st.erase(bulbs[i]);
            }
            else{
                st.insert(bulbs[i]);
            }
        }
        vector<int> result;
        for(int it : st){
            result.push_back(it);
        }

        sort(result.begin(), result.end());
        return result;
    }
};