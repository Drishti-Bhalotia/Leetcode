class Solution {
public:
    long long findlcm(long long a, long long b) {
        return (a / gcd(a,b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long lcm1 = findlcm(a,b);
        long long lcm2 = findlcm(b,c);
        long long lcm3 = findlcm(a,c);
        long long lcm4 = findlcm(lcm1,c);

        long long low = 1;
        long long high = 2000000000;

        while(low < high) {

            long long mid = low + (high-low)/2;

            long long count = mid/a + mid/b + mid/c - mid/lcm1 - mid/lcm2 - mid/lcm3 + mid/lcm4;

            if(count < n)
                low = mid+1;
            else
                high = mid;
        }

        return low;
    }
};