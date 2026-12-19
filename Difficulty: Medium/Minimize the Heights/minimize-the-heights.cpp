// User function template for C++

class Solution {
  public:
    int getMinDiff(vector<int> &arr, int k) {
        int n=arr.size();
        sort(arr.begin(), arr.end());
        int res=arr[n-1]-arr[0];
        
        for (int i=1; i<n; i++) {
            int mini=min(arr[0]+k, arr[i]-k);
            int maxi=max(arr[i-1]+k, arr[n-1]-k);
            if (mini<0) continue;
            res=min(res,maxi-mini);
        }
        
        return res;
    }
};