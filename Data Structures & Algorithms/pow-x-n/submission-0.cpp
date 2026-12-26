class Solution {
public:
    double myPow(double x, int n) {
        if(n==0)
            return 1;
        if(n<0)
            return myPow(1/x, -n);
        double p=myPow(x, n/2);
        if(n%2==0)
            return p*p;
        else return p*p*x;
    }
};
