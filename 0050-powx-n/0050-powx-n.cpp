class Solution {
public:
    double myPow(double x, int n) {//calculate x^n
        double ans = 1;
        long long binaryform = n;

        if(binaryform<0){
            // x = 1/x;
            binaryform = -binaryform;
        }
        while(binaryform){
            if(binaryform & 1){//odd
                ans = ans * x;
                
            }
            x=x*x;
            binaryform = binaryform>>1;
        }

        if(n<0){
            return 1/ans;
        }
        return ans;   
    }
};