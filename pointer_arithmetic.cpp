#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};

    int* ptr = arr;  //points to the first element of the array

    cout << "Initial Value = " << *ptr << endl;

    // 1. ptr++
    ptr++;
    cout << "After ptr++ = " << *ptr << endl;

    // 2. ptr--
    ptr--;
    cout << "After ptr-- = " << *ptr << endl;

    // 3. ptr + n
    cout << "*(ptr+3) = " << *(ptr + 3) << endl;

    // 4. ptr - n
    ptr = &arr[4];   // Point to 50
    cout << "*(ptr-2) = " << *(ptr - 2) <<endl;

    // 5. Difference between two pointers
    int* p1 = &arr[4];
    int* p2 = &arr[1];

    cout << "p1 - p2 = " << (p1 - p2) << endl;
    return 0;
}