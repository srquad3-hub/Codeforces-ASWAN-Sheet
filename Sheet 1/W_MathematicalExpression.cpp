#include <iostream>
using namespace std;

int main()
{
    int A, B;
    long long C;
    char S, Q;

    cin >> A >> S >> B >> Q >> C;

    long long result;

    if (S == '+')
        result = A + B;
    else if (S == '-')
        result = A - B;
    else
        result = A * B;

    if (result == C)
        cout << "Yes" << endl;
    else
        cout << result << endl;

    return 0;
}