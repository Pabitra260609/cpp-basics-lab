#include <iostream>
using namespace std;

int main()
{

    int n;
    cin >> n;

    if (n > 0)
    {
        cout << "Sign: Positive";
    }
    else if (n == 0)
    {
        cout << "Sign: Zero";
    }
    else
    {
        cout << "Sign: Negative";
    }

    cout << " | ";

    if (n % 2 == 0)
    {
        cout << "Parity: Positive";
    }
    else
    {
        cout << "Parity: Odd";
    }
    cout << endl;
    return 0;
}




