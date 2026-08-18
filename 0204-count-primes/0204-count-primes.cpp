class Solution {
public:
    int countPrimes(int n) {

        if(n <= 2)
            return 0;

        // Only store odd numbers
        vector<bool> sieve(n, true);

        sieve[0] = false;
        sieve[1] = false;

        // All even numbers except 2 are not prime
        for(int i = 4; i < n; i += 2) {
            sieve[i] = false;
        }

        // Process only odd numbers
        for(int i = 3; i * i < n; i += 2) {

            if(sieve[i]) {

                for(int j = i * i; j < n; j += 2 * i) {
                    sieve[j] = false;
                }
            }
        }

        int count = 1; // Count prime 2

        for(int i = 3; i < n; i += 2) {
            if(sieve[i])
                count++;
        }

        return count;
    }
};