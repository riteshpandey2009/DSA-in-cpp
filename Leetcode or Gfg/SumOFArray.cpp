//GeeksForGeeks

class Solution {
  public:
    int arraySum(vector<int>& arr) {
        int sum = 0 ,i; 
        int n = arr.size();
        for( i = 0; i<n;i++){
            sum += arr[i];
        }
        return sum;
    }
};