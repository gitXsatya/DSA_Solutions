class Solution {
public:
    int countPrimes(int n) {

        const int N = 5000001;

        static vector<int> prime(N, 0);

        static bool done = false;

        if(!done) {

            // Sieve
            for(int k = 2; k * k < N; k++) {

                if(prime[k] == 0) {

                    for(int i = k * 2; i < N; i += k) {
                        prime[i] = 1;
                    }
                }
            }

            // Store count of primes less than k
            for(int k = 2, c = 0; k < N; k++) {

                if(prime[k] == 0) {
                    prime[k] = c++;
                }
                else {
                    prime[k] = c;
                }
            }

            done = true;
        }

        return prime[n];
    }
};