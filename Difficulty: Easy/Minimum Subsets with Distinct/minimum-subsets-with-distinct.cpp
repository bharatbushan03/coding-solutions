class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        unordered_map<int, int> freq;
        freq.reserve(arr.size());

        int maxFreq = 0;
        for (int x : arr) {
            maxFreq = max(maxFreq, ++freq[x]);
        }
        return maxFreq;
    }
};