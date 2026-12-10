// Leetcode

class Solution
{
public:
    void setZeroes(vector<vector<int>> &arr)
    { //Method 2 AS = m+n , TC = O(mn);
        int m = arr.size(), n = arr[0].size();
        vector<bool> row(m, false);
        vector<bool> col(n, false);
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (arr[i][j] == 0)
                {
                    row[i] = true;
                    col[j] = true;
                }
            }
        }

        for (int i = 0; i < row.size(); i++)
        {
            if (row[i])
            {
                // set ith row of array is zero
                for (int j = 0; j < n; j++)
                {
                    arr[i][j] = 0;
                }
            }
        }

        for (int j = 0; j < col.size(); j++)
        {
            if (col[j])
            {
                // set ith col of array is zero
                for (int i = 0; i < m; i++)
                {
                    arr[i][j] = 0;
                }
            }
        }

        // Method 1 ->(by making of copy of given 2D array or vector)

        // Limitation -> TC = O(mn(m+n)) => O(n^3) and AS = O(mn) very much that's why bad

        //   vector<vector<int>> copy = arr;
        //   int m = arr.size() , n = arr[0].size();
        //   for(int i = 0 ; i<m ; i++){
        //     for(int j = 0 ; j < n ; j++){
        //         if(copy[i][j] == 0 ){
        //             //set ith row to zero
        //             for(int col = 0 ; col<n;col++){
        //                 arr[i][col] = 0 ;
        //             }
        //             //set jth col to zero
        //             for(int row = 0 ; row < m ; row++){
        //                 arr[row][j] = 0;
        //             }
        //         }
        //     }
        //   }
    }
};