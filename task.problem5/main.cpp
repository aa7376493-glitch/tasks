#include <iostream>

using namespace std;

int main()
{
    int age;
cout << "enter your age" << endl;
cin >> age;

if(age < 13)
{
    cout << "the ticket is child price" << endl;
}
else if(age >= 13)
{
    cout << "do you have a student ID ? yes or no " << endl;
    string id;
    cin >> id;

    if(id == "yes")
    {
        cout << "ticket is student price" << endl;
    }
    else
    {
        cout << "ticket is adult price" << endl;
    }
}

    return 0;
}
