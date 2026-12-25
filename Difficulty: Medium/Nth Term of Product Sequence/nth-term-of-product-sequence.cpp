class Solution {
  public:
    int findNthTerm(int n, vector<int>& arr) {
        const long long MOD = 1000000007LL;
        int k = arr.size();
        if (k == 0) return 0;

        vector<long long> seq(n + 1);
        for (int i = 0; i < k && i <= n; i++) {
            seq[i] = ((arr[i] % MOD) + MOD) % MOD;
        }
        if (n < k) return (int)seq[n];

        long long prod = 1;
        int zeros = 0;
        for (int i = 0; i < k; i++) {
            if (seq[i] == 0) zeros++;
            else prod = (prod * seq[i]) % MOD;
        }

        auto modPow = [&](long long a, long long e) {
            long long r = 1;
            a %= MOD;
            while (e > 0) {
                if (e & 1) r = (r * a) % MOD;
                a = (a * a) % MOD;
                e >>= 1;
            }
            return r;
        };

        for (int i = k; i <= n; i++) {
            seq[i] = (zeros > 0) ? 0 : prod;
            long long out = seq[i - k];
            if (out == 0) zeros--;
            else prod = (prod * modPow(out, MOD - 2)) % MOD;

            long long in = seq[i];
            if (in == 0) zeros++;
            else prod = (prod * in) % MOD;
        }

        return (int)seq[n];
    }
};