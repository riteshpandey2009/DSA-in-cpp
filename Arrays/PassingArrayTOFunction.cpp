#include<iostream>
using namespace std;
void change(int y[]){
    y[0] = 23;
}
int main(){
    int x[] = {6,23,54};
    change(x);
    cout<<x[0]<<endl;
}