#include <iostream>
#include <vector>
using namespace std;
int main(){
    int m, n;
    cout << "Enter rows: ";
    cin >> m;
    cout << endl;
    cout << "Enter columns: ";
    cin >> n;
    cout << endl;
    vector<vector<int>> v(m, vector<int>(n, 0));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << v[i][j] << " ";
        }
        cout << endl;
    }
}