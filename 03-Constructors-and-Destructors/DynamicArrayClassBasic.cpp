/*
 * File Name        : DynamicArrayClassBasic.cpp
 * Description      : Encapsulates a dynamically allocated integer array inside a class with RAII constructor/destructor.
 * Author           : Aditya Salunkhe
 * Input            : None (array sizes 5 and 7)
 * Output           : No console output (allocates and frees memory silently).
 * Algorithm        : Allocate new int[iLength] in Number() constructor and free via delete[] in ~Number().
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
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            delete [] this->Arr;
        }
};

int main()
{
    Number number1(5);
    Number number2(7);
    
    return EXIT_SUCCESS;
}