class Solution {
  public:
    vector<int> update(int n, vector<int>& updates) {
        // code here
        vector<int> arr(n, 0);

        // Count updates at each index
        for (int j : updates) {
            arr[j]++;
        }

        // Calculate prefix sum
        for (int i = 1; i < n; i++) {
            arr[i] += arr[i - 1];
        }

        return arr;      
    }
};