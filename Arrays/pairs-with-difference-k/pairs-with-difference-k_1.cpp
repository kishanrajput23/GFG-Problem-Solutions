class Solution {
  public:
    int countPairs(vector<int>& arr, int k) {
        // code here
                unordered_map<int, int> mp; 

        // Step 1: Populate the hash map with frequency of each element in arr
        for (int x : arr) {
            mp[x]++;  
        }

        int ans = 0;  

        // Step 2: Iterate through the hash map to find valid pairs
        for(auto &x : mp){
            // Check if there exists an element x.first + k
            if (mp.find(x.first + k) != mp.end()) {
                // Multiply the frequency of x with the frequency of x + k to count pairs
                ans += (x.second * mp[x.first + k]);
            }
        }

        return ans;
    }
};