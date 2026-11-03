#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n ; 
    cout<<"Enter Array size : ";
    cin>>n;
    int arr[n];
    //input
    cout<<"Enter the elements : ";
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    //output
    int small = INT_MAX;
    for(int i = 0 ; i < n ; i++){
        // if(small > arr[i]){
        //     small = arr[i];
        // }
        small = min(small,arr[i]); //built in function 
    }
    cout<<"minimum element of the array is : "<<small;
}