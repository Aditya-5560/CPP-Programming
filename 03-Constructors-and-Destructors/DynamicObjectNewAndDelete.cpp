/*
 * File Name        : DynamicObjectNewAndDelete.cpp
 * Description      : Demonstrates explicit heap deallocation of Number objects using delete to trigger destructors.
 * Author           : Aditya Salunkhe
 * Input            : None (array sizes 5 and 7)
 * Output           : Two constructor messages followed by two destructor messages.
 * Algorithm        : Allocate Number objects with new and release them with delete.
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
    delete number1;
    delete number2;

    return EXIT_SUCCESS;
}