class Solution {
public:
    double solve(double x, long long n) {

        if (n == 0)
            return 1.0;

        if (n == 1)
            return x;

        double half = solve(x, n / 2);

        if (n % 2 == 0)
            return half * half;

        return half * half * x;
    }

    double myPow(double x, int n) {

        long long power = n;

        if (power < 0) {
            return 1/solve(x,n);
        }

        return solve(x, -power);
    }
};