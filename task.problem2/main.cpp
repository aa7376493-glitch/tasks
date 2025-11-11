#include <iostream>

using namespace std;

int main()
{
     cout<<"enter 4 digit number "<<endl;
     int num;
     cin>>num;
     int last=num%10;
     if(last%2==0)
     {
        cout<<"the last digit is even "<<endl;
     }
     else
     {
        cout<<"the last digit is odd "<<endl;
     }
    return 0;
}
