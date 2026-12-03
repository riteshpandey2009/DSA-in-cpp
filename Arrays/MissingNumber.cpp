//Leetcode 268
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        vector<bool> flag(n+1, false);
        for (int i = 0; i < n; i++) {
         flag[nums[i]] = true;
        }
        for(int i = 0 ; i<=n ;i++){
            if(flag[i]== false) return i ;
        }
        return 0;//TC = O(n) ,AS=O(n)
    }
};
// Method 3 (maths)
//  int sum = 0;
//  for (int i = 0; i < n; i++) {
//      sum += nums[i];
//  }
//  int Nsum = 0;
//  for (int i = 1; i <= n; i++) {
//      Nsum += i;
//  }
//  if (Nsum != sum) {
//      return (Nsum - sum);
//  }
//  return 0;

// Method 2(Sorting array)
// sort(nums.begin(), nums.end());
// for (int i = 0; i < n; i++) {
//     if (nums[i] != i) {
//         return i;
//     }
// }
// return n;
// Method 1 (nested loop)
//  for (int i = 0; i <= n; i++) {
//      bool flag = false;
//      for (int elem : nums) {
//          if (elem == i) {
//              flag = true;
//              break;
//          }
//      }
//      if (flag == false) return i;
//  }
//  return 0;
