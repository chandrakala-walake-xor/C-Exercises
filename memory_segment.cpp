#include <iostream>
using namespace std;

int globalInitialized = 100;// Data 
int globalUninitialized; // BSS 

void showSegments()  // Code Segment
{
    
    int localVar = 10;// Stack 
    int* heapVar = new int(20);// Heap 
    static int staticInitialized = 30;  // Data 
    static int staticUninitialized;  // BSS  

    cout << "Code Segment (function address): "<< (void*)showSegments << endl;
    cout << "Data Segment (global initialized): "<< &globalInitialized << endl;
    cout << "Data Segment (static initialized): "<< &staticInitialized << endl;
    cout << "BSS Segment (global uninitialized): "<< &globalUninitialized << endl;
    cout << "BSS Segment (static uninitialized): "<< &staticUninitialized << endl;
    cout << "Stack Segment (local variable): "<< &localVar << endl;
    cout << "Heap Segment (dynamic memory): "<< heapVar << endl;
    delete heapVar;
}

int main()
{
    showSegments();
    return 0;
}