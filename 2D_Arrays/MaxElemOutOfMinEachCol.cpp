#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int main(){
    vector<int> ans = {};
    vector<vector<int>>arr = {{5,8,1,2},{9,9,4,4},{7,0,3,5}};
    for(int i = 0 ; i<arr[0].size() ; i++){
        int min = INT_MAX;
        for(int j = 0 ; j<arr.size()  ; j++){
            if(min > arr[j][i]){
                min = arr[j][i];
            }
        }
        ans.push_back(min);
    }
        int max = ans[0];
    for(int i = 0 ; i<ans.size(); i++){
        if(max < ans[i]){
            max = ans[i];
        }
    }
        cout<<max;
}