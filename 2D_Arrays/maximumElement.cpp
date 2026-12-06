#include <iostream>
#include<climits>
using namespace std;
int main(){
    int max = INT_MIN;
    int arr[][4] = {{1,3,5,7},{0,2,4,6},{7,8,9,10}};
    for(int i = 0 ; i<sizeof(arr) / sizeof(arr[0]) ; i++){
        for(int j = 0 ; j<sizeof(arr[0]) / sizeof(arr[0][0]) ; j++){
            if(max < arr[i][j]){
                max = arr[i][j];
            }
        }
    }
    cout<<max;
}