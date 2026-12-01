
class Solution {

    public int nthUglyNumber(int n, int a, int b, int c) {

        long low = 1;
        long high = (long) n * Math.min(a, Math.min(b, c));

        long ab = lcm(a, b, high + 1);
        long ac = lcm(a, c, high + 1);
        long bc = lcm(b, c, high + 1);
        long abc = lcm(ab, c, high + 1);

        while (low < high) {

            long mid = low + (high - low) / 2;

            long count = mid / a + mid / b + mid / c
                       - mid / ab - mid / ac - mid / bc
                       + mid / abc;

            if (count < n) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }

        return (int) low;
    }

    public long gcd(long a, long b) {
        while (b != 0) {
            long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    public long lcm(long a, long b, long limit) {

        if (a >= limit) return limit;

        long g = gcd(a, b);

        if (a / g > limit / b) {
            return limit;
        }

        return (a / g) * b;
    }
}
