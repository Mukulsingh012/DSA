class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        unordered_map<string, int> st;

        for(int i = 0; i < arr.size(); i++){
            st[arr[i]]++;
        }
        int count = 0;
        for(int j = 0; j < arr.size(); j++){
            if(st[arr[j]] == 1){
                count++;
            }
            if(count == k){
                return arr[j];
            }
        }

        return "";
    }
};