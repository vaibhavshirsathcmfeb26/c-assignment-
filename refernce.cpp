#include<iostream>
using namespace std;

int main()
{
    int x = 10;
    int *ptr =&x;
    int &ref=x;

    cout << "intital value of x : "<< x << endl;

    *ptr =20;

     cout << "After modifying using pointer: " << x << endl;

     ref = 30;

     cout << "After modifiying using refernce : "<< x << endl;

    return 0;

}