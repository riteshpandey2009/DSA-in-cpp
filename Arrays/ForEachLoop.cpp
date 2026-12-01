#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v = {10,4, 3, 2, 1, 0};
    for (int ele : v)
    {
        cout << ele << " ";
    }
}