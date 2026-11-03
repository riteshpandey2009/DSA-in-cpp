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
    int large = INT_MIN;
    for(int i = 0 ; i < n ; i++){
        // if(large < arr[i]){
        //     large = arr[i];
        // }
        large = max(large,arr[i]); //built in function 

    }
    cout<<"largest element of the array is : "<<large;
}