
class Solution {
public:
    long long check(long long a, long long b, long long c, long long n) {
        long long i = lcm(lcm(a, b), c);

        return n/a + n/b + n/c
             - n/lcm(a,b)
             - n/lcm(b,c)
             - n/lcm(c,a)
             + n/i;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1;
        long long r = 2e9;

        while (l <= r) {
            long long m = (l+r)/2;
            long long ch = check(a, b, c, m);

            if (ch >= n) {
                r = m-1;
            }
            else {
                l = m+1;
            }
        }

        return l;
    }
};
