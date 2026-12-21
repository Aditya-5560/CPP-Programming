/*
 * File Name        : DynamicObjectMissingDeleteLeak.cpp
 * Description      : Demonstrates that heap-allocated objects created with new do not run ~Number() without delete.
 * Author           : Aditya Salunkhe
 * Input            : None (array sizes 5 and 7)
 * Output           : Two 'Inside constructor' messages without destructor messages.
 * Algorithm        : Allocate two Number objects with new and omit delete to illustrate missing cleanup.
 * Time Complexity  : O(1)
 * Space Complexity : O(N), where N is the array size
 */

#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;
        int iLength;

        Number(int iSize)
        {
            cout<<"Inside constructor\n";
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside destructor\n";
            delete [] this->Arr;
        }
};

int main()
{
    // Step 1 : Allocate memory
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);
    
    // Step 2 : Use the memory

    // Step 3 : Deallocate the memory

    return EXIT_SUCCESS;
}