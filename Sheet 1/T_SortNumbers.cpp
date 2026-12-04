#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    long long A, B, C;
    cin >> A >> B >> C;

    long long a = A, b = B, c = C;

    if (a > b)
        swap(a, b);
    if (b > c)
        swap(b, c);
    if (a > b)
        swap(a, b);

    cout << a << endl
         << b << endl
         << c << endl;
    cout << endl;
    cout << A << endl
         << B << endl
         << C << endl;

    return 0;
}