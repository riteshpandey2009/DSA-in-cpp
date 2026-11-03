#include <iostream>
using namespace std;
int main(){
    int marks[9] = {78, 95, 89, 65, 43, 78, 67};
    int n = sizeof(marks)/4;
    for(int i = 0 ; i <n ; i++ ){
        cout<<marks[i]<<" ";
    }
   
}