#include <iostream>
using namespace std;
int main(){
    int arr[4];
    int n1 = sizeof(arr) / 4;
    for (int i = 0; i < n1; i++){
        cout << arr[i] << " ";//garbage value by default
    }
}