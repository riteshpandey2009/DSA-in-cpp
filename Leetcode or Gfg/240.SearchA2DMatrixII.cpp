//Leetcode
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int m = arr.size(), n = arr[0].size();
        //Method -2 Staircase Solution (TC -> O(m+n))
        int i = 0, j = n - 1;
        while (i < m && j >= 0) {
            if (arr[i][j] > target) {
                j--;
            } else if (arr[i][j] < target) {
                i++;
            } else {
                return true;
            }
        }
        // Method 1 TC -> O(mn)
        //  for (int i = 0; i < m; i++) {
        //      for (int j = 0; j < n; j++) {
        //          if (target == arr[i][j])
        //              return true;
        //      }
        //  }
        //  return false;
        return false;
    }
};