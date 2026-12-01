
class Solution {
public:
    long long gcd(long long a, long long b) {
        while (b != 0) {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        // Step 1: Calculate LCMs
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        long long abc = lcm(ab, c);

        // Step 2: Binary search range
        long long low = 1;
        long long high = 2000000000LL;

        // Step 3: Binary search
        while (low < high) {

            long long mid = low + (high - low) / 2;

            // Step 4: Count ugly numbers up to mid
            long long cnt =
                mid / a +
                mid / b +
                mid / c -
                mid / ab -
                mid / bc -
                mid / ac +
                mid / abc;

            // Step 5: Find smallest valid answer
            if (cnt >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }
        return (int)low;
    }
};
