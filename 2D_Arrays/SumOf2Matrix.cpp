#include <iostream>
using namespace std;
int main(){
    int arr1[3][3],arr2[3][3];
    for(int i = 0 ; i<3; i++){
        for(int j=0 ; j<3 ; j++){
            cout<<"Enter the elements for 1st matrix : "<<i+1<<" , "<<j+1<<" : ";
            cin>>arr1[i][j];
        }
    }
    for(int i = 0 ; i<3; i++){
        for(int j=0 ; j<3 ; j++){
            cout<<"Enter the elements for 2nd matrix : "<<i+1<<" , "<<j+1<<" : ";
            cin>>arr2[i][j];
        }
    }
    cout<<"Sum of the arrrays :";
    for(int i = 0 ; i<3; i++){
        for(int j=0 ; j<3 ; j++){
            cout<<arr1[i][j]+arr2[i][j]<<" ";
        }
        cout<<endl;
    }

}