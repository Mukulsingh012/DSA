class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {

        int child = numChildren + 1;
        int result = 0;
        

        while(child >= 0){
            int A = 4;
            int C = 8;
            if(A > numAdults){
                C += abs(numAdults - A);
                numAdults = 0;
            }
            else{
                numAdults = numAdults - A;
            }

            if(C >= child){
                return result;
            }
            
            child = child - C;
            result += 5;
            
        }

        return result;
    }
};