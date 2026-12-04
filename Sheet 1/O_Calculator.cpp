#include <iostream>
using namespace std;

int main()
{
    int A,B;
    char S;

    cin>>A>>S>>B;

    if(S == '+')
    {
        cout<<A+B<<endl; 
    }
    else if (S == '-')
    {
        cout << A - B << endl;
    }
    else if (S == '*')
    {
        cout << A * B << endl;
    }
    else if (S == '/')
    {
        if (B==0)
        {
            cout << "Can't divide by zero";
        }
        else
        {
            cout << A / B << endl;
        } 
    }
    return 0;
}