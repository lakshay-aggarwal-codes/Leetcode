class Solution {
public:
    long long lcm(long long a, long long b) { return (a / gcd(a, b)) * b; }
    long long count(long long mid, long long a, long long b, long long c) {
        long long x = mid / a + mid / b + mid / c;
        long long y = (mid / lcm(a, b)) + (mid / lcm(c, b)) + (mid / lcm(a, c));
        long long z = mid / lcm(lcm(a, b), c);
        return x - y + z;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2e9;
        while (low < high) {
            long long mid = low + (high- low)/2;
            if (count(mid, a, b, c) >= n) {
                high = mid;
            } else
                low = mid + 1;
        }
        return low;
    }
};