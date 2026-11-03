#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of Array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the Array elements : ";
    //Input
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    //Print the negative elements of the array
    for(int i = 0 ; i < n ; i++){
        if(arr[i] < 0 ) cout<<arr[i]<<" ";
    }
}