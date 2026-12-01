
class Solution {
public:
    long long gcd(long long a, long long b) {
        if (b == 0)
            return a;
        return gcd(b, a % b);
    }

    long long lcm(long long a, long long b) {
        __int128 x = (__int128)(a / gcd(a, b)) * b;
        if (x > 4000000000000000000LL)
            return 4000000000000000000LL;
        return (long long)x;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        long long low = 1;
        long long high = 1LL * n * min({a, b, c});

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long cnt = mid / a + mid / b + mid / c - mid / ab - mid / bc -
                            mid / ac + mid / abc;

            if (cnt >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};
