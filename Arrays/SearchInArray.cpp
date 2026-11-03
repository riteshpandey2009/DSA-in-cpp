#include<iostream>
using namespace std;
int main(){
    int n ; 
    cout<<"Enter Array size : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements : ";
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    int search;
    cout<<"Enter the the number to be search : ";
    cin>>search;
    bool flag = false;
    for(int i = 0 ; i < n ; i++){
        if(search == arr[i]){
            flag = true;
            break;
        }
    }
    if(flag == true){
        cout<<"Number is present in the array";
    }
    else{
        cout<<"Number not found";
    }
}