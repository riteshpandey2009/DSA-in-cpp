#include <iostream>
using namespace std;
int main(){
    int n ; 
    cout<<"Enter Array size : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the Array Elements : ";
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i]; 
    }
    int product = 1;
    for(int i = 0 ; i < n ; i++){
        product *= arr[i];
    }
    cout<<product;
}