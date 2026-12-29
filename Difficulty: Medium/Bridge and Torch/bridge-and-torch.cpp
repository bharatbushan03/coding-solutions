class Solution {
  public:
    int minTime(vector<int>& times) {
        int n = static_cast<int>(times.size());
        sort(times.begin(), times.end());

        long long total = 0;
        int k = n;

        while (k >= 4) {
            long long opt1 = 1LL * times[0] + 2LL * times[1] + times[k - 1];
            long long opt2 = 2LL * times[0] + times[k - 2] + times[k - 1];
            total += min(opt1, opt2);
            k -= 2;
        }

        if (k == 3) {
            total += 1LL * times[0] + times[1] + times[2];
        } else if (k == 2) {
            total += times[1];
        } else if (k == 1) {
            total += times[0];
        }

        return static_cast<int>(total);
    }
};