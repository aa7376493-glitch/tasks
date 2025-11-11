#include <iostream>
using namespace std;

int main()
{
    cout << "please enter two numbers: " << endl;
        int x, y;

    cin >> x;
    cin >> y;

    if (x > 0 && y > 0)
    {
        cout << "both are positive" << endl;
    }
    else if (x > 0 || y > 0)
    {
        cout << "one is positive" << endl;
    }
    else
    {
        cout << "none is positive" << endl;
    }

    return 0;
}
