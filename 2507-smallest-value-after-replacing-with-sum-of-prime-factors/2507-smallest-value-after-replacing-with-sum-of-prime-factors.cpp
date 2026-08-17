class Solution {
public:
    bool isprime(int n) {
        if (n < 2)
            return false;

        for (int i = 2; i <= sqrt(n); i++) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }

    int smallestValue(int n) {
        if (isprime(n))
            return n;

        int x = n;
        int sum = 0;

        for (int i = 2; i <= sqrt(n); i++) {
            if (n % i == 0 && isprime(i)) {
                while (n % i == 0) {
                    sum += i;
                    n /= i;
                }
            }
        }

        if (n > 1)
            sum += n;

        if (sum == x)
            return x;

        return smallestValue(sum);
    }
};