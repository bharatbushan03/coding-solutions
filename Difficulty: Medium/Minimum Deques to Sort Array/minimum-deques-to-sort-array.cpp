class Solution {
public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();

        vector<pair<int, int>> v;

        for (int i = 0; i < n; i++) {
            v.push_back({arr[i], i});
        }

        // Sort by element value
        sort(v.begin(), v.end());

        int ans = 1;
        bool increasing = false;

        for (int i = 1; i < n; i++) {
            if (v[i].second > v[i - 1].second) {
                // The sequence starts increasing
                increasing = true;
            }
            else if (increasing) {
                // A decrease after an increase:
                // Start a new deque
                ans++;
                increasing = false;
            }
        }

        return ans;
    }
};
