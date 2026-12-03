#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    vector<int> arr = {0, 1, 0, 1, 0, 0, 1, 1, 1, 0};
    int zeros = 0;
    int ones = 0;
      // Method 2 (1 pass solution)
      int i = 0, j = arr.size() - 1;
      while (i < j) {
        if (arr[i] == 0)
          i++;
        else if (arr[j] == 1)
          j--;
        else if (arr[i] == 1 && arr[j] == 0) {
          swap(arr[i], arr[j]);
          i++;
          j--;
        }
      }
        for(int i = 0 ; i < arr.size() ; i++){
        cout<<arr[i]<<" ";
      }

    // method 1 (2 pass solution)
    //   for (int i = 0; i < arr.size(); i++) {
    //     if (arr[i] == 0) {
    //       zeros++;
    //     } else {
    //       ones++;
    //     }
    //   }
    //   for(int i = 0 ; i<zeros ; i++){
    //       arr[i] = 0;
    //   }
    //   for(int i = zeros ; i<arr.size() ; i++){
    //       arr[i] = 1;
    //   }
    //   for(int i = 0 ; i < arr.size() ; i++){
    //     cout<<arr[i]<<" ";
    //   }
}