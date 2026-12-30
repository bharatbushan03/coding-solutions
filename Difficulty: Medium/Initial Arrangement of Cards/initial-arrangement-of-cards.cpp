class Solution {
  public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            bit[i] = i & -i;
        }

        auto add = [&](int idx, int val) {
            for (; idx <= n; idx += idx & -idx) {
                bit[idx] += val;
            }
        };

        auto find_kth = [&](int k) {
            int idx = 0;
            int max_pow = 1;
            while (max_pow << 1 <= n) max_pow <<= 1;

            for (int step = max_pow; step > 0; step >>= 1) {
                if (idx + step <= n && bit[idx + step] < k) {
                    k -= bit[idx + step];
                    idx += step;
                }
            }
            return idx + 1;
        };

        vector<int> ans(n, 0);
        int remaining = n;
        int offset = 0; // 0-based count of slots to skip from current start

        for (int card = 1; card <= n; ++card) {
            offset = (offset + card) % remaining;
            int pos = find_kth(offset + 1); // 1-based slot index
            ans[pos - 1] = card;
            add(pos, -1);
            --remaining;
            // Next search starts right after pos, so remaining slots before pos
            // are already accounted for by offset's modular wrap.
        }

        return ans;
    }
};