#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int a[] = {10, 20, 40, 60, 70, 90};
    int b[] = {30, 50, 60, 80};
    int m = sizeof(a)/4, n = sizeof(b)/4;
    int c[m+n];
    int i = m-1 , j = n-1 , k = m+n-1;
    while(i>=0 && j>=0){
        if(a[i]>b[j]) 
            c[k--] = a[i--];
        else
            c[k--] = b[j--];
    }
    while(j>=0)
         c[k--] = b[j--];
    while(i>=0)
       c[k--] = a[i--]; 
    // int i = 0 ,j= 0 , k= 0;
    // while(i<m && j<n){
    //     if(a[i]<b[j])
    //         c[k++] = a[i++];
    //     else
    //         c[k++] = b[j++];
    // }
    // while(j<n)
    //        c[k++] = b[j++];
    // while(i<m)
    //       c[k++] = a[i++];
    
    for(int q = 0;  q< m+n ;q++){
        cout<<c[q]<<" ";
    }
}