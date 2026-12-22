class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        vector<int> ans(n, 0);
        for (auto interval : intervals) {
            int l = interval[0], r = interval[1], count = interval[2];
            ans[l] += count;
            if (r+1 < n) {
                ans[r+1] -= count;
            }
        }
        
        for (int i=1; i<n; i++) {
            ans[i] = ans[i-1] + ans[i];
        }
        
        return ans;
    }
};