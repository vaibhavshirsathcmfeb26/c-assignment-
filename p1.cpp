#include<iostream>
using namespace std;
int main()
{
 int n;

 cout << "enter number : ";
 cin >> n;

if (n%3==0 || n%5==0){
    cout<< "number is divisible by 3 or 5";
}
else {
    cout << "number is not divisible";
}
return 0;
}