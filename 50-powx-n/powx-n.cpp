class Solution {
public:
    double myPow(double x, int n) {
        long long Binary = n;
        double ans = 1;

        if(n < 0) {
            Binary = -Binary;
        }

        while(Binary > 0) {
            if(Binary % 2 == 1) {
                ans = ans * x;
            } 

            x *= x;
            Binary /= 2;
        }

        if(n < 0) {
            return 1/ans;
        } else {
            return ans;
        }

         
        
    }
};