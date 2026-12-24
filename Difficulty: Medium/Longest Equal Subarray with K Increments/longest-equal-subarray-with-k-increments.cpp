class Solution {
public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = arr.size();
        multiset<int> ms;
        long long sum = 0;
        int left = 0, ans = 0;

        for (int right = 0; right < n; right++) {
            ms.insert(arr[right]);
            sum += arr[right];

            while (1LL * (*ms.rbegin()) * (right - left + 1) - sum > k) {
                sum -= arr[left];
                ms.erase(ms.find(arr[left]));
                left++;
            }

            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};
