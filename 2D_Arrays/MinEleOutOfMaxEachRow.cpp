#include <iostream>
#include<climits>
#include<vector>
using namespace std;
int main(){
    vector<int> ans = {};
    vector<vector<int>>arr = {{5,8,1,2},{9,9,4,4},{7,0,3,5}};
    for(int i = 0 ; i<3 ; i++){
        int max = INT_MIN;
        for(int j = 0 ; j<4 ; j++){
            if(max < arr[i][j]){
                max = arr[i][j];
            }
        }
        ans.push_back(max);
    }
    int min = ans[0];
    for(int i = 0 ; i<ans.size(); i++){
        if(min > ans[i]){
            min = ans[i];
        }
    }
    cout<<min;
}