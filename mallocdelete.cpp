#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int *arr;

    // Allocate memory using malloc
    arr = (int*) malloc(5 * sizeof(int));

    cout << "Enter 5 integers: ";
    for(int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    cout << "You entered: ";
    for(int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    // Free allocated memory
    free(arr);

    return 0;
}