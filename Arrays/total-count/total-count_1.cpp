// User function template for C++

class Solution {
  public:
    int totalCount(int k, vector<int>& arr) {
        // code here
        int ans = 0;
        
        for (int i=0; i<arr.size(); i++) {
            int n = arr[i];
            ans += n / k;
            
            if (n % k != 0) {
                ans += 1;
            }

        }
        
        return ans;
    }
};


