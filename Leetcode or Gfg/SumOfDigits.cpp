//GeeksForGeeks

class Solution {
  public:
    int sumOfDigits(int n) {
        int sum = 0 ;
        int i = n;
        while( i > 0 ){
            sum += i %10;
            i = i/10;
        }
        return sum;
    }
};