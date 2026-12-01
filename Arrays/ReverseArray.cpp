#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
void print (vector<int> arr){
   for(int elem : arr){
    cout<<elem<<" ";
   }
}
int main(){
    vector<int> arr= {10, 20 , 30, 40 , 50 , 60, 70  };
       print (arr);
    int i = 0 ;
    int j = arr.size()-1;
   while (i<j)
   {
//    int temp = arr[i];
//    arr[i] = arr[j];
//    arr[j] = temp;
    swap(arr[i],arr[j]);
   i++;
   j--;
   }
     print (arr);
}