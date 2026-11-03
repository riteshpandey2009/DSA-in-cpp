#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n ;
    cout<<"Enter Array size: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the Elements of the array: ";
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
    }
    int Min= INT_MAX;
    for(int i = 0 ; i < n ; i++){
        if(Min > arr[i]){
            Min = arr[i];
        }
    }
    int SMin = INT_MAX;
    for(int i = 0 ; i < n ; i++){
        if(SMin > arr[i] && arr[i] != Min){
            SMin = arr[i];
        }
    }
    cout<<"Minimun number : "<<Min<<endl;
    cout<<"Second Minimun number : "<<SMin<<endl;
}