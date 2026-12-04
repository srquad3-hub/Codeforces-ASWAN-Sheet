#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    long long A, B, C, D;
    cin >> A >> B >> C >> D;
    if (pow(A, B) > pow(C, D))
        cout << "Yes";
    else
        cout << "NO";
}