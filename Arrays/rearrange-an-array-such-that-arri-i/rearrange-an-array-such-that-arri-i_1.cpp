class Solution {
  public:
    void modifyArray(vector<int>& arr) {
        // code here
        int n = arr.size();

       for (int i = 0; i < n; i++) {

           // Keep placing elements at their correct indices
           while (arr[i] != -1 && arr[i] != i) {

               int correctIndex = arr[i];

               // Swap element with its correct position
               swap(arr[i], arr[correctIndex]);
           }
       }       
    }
};
