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
    int Slarge = INT_MIN;
    for(int i = 0 ; i < n ; i++){
          if(arr[i] == large) continue;
        if(Slarge < arr[i] ){
            Slarge = arr[i];
        }

    }
    cout<<"Second largest element of the array is : "<<large<<endl;
    cout<<"Second largest element of the array is : "<<Slarge;
}