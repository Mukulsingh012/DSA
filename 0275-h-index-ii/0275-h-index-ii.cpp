class Solution {
public:
    int hIndex(vector<int>& citations) {
        
        int low = 0;
        int high = citations.size() - 1;
        int n = citations.size();
        int val = 0;

        while(low <= high){

            int mid = low + (high - low) / 2;

            if(n - mid == citations[mid]){ 
                return citations[mid];
            }
            else if(n - mid < citations[mid]){
                high = mid - 1;
                val = n - mid;
            }
            else{
                low = mid + 1;
            }

        }
        return val;

    }
};