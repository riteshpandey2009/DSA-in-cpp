#include <iostream>
using namespace std;
int main(){
    int sum = 0 ;
    int arr[][4] = {{1,3,5,7},{0,2,4,6},{7,8,9,10}};
    for(int i = 0 ; i<3 ; i++){
        for(int j = 0 ; j<4 ;j++){
            sum += arr[i][j];
        }
    } 
    cout<<sum;
}