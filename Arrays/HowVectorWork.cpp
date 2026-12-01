#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; //empty error 0 size 0 capacity
    cout<<v.size() <<" "<<v.capacity()<<endl;
    v.push_back(23);
    cout<<v.size() <<" "<<v.capacity()<<endl;
    v.push_back(6);
    cout<<v.size() <<" "<<v.capacity()<<endl;
    v.push_back(54);
    cout<<v.size() <<" "<<v.capacity()<<endl;
    v.push_back(2);
    cout<<v.size() <<" "<<v.capacity()<<endl;
    v.pop_back();
    cout<<v.size() <<" "<<v.capacity()<<endl;
    v.pop_back();
    cout<<v.size() <<" "<<v.capacity()<<endl;
    v.push_back(34);
    cout<<v.size() <<" "<<v.capacity()<<endl;

    // v.push_back(23);
    // v.push_back(6);
    // v.push_back(54);
    // v.push_back(2);
    // v.push_back(3);
    // v.push_back(5);
    // v.push_back(34);
    for(int i =0 ; i<v.size() ; i++){
        cout<<v[i]<<" ";
    }
}