/*
 * File Name        : DynamicArrayClassFixedSize.cpp
 * Description      : Creates a dynamic Number object of fixed size 5 to accept, display, and clean up array elements.
 * Author           : Aditya Salunkhe
 * Input            : 5 integer elements via stdin
 * Output           : Constructor log, entered elements, and destructor log.
 * Algorithm        : Allocate Number(5) on heap, call Accept() and Display(), then delete object.
 * Time Complexity  : O(N), where N = 5
 * Space Complexity : O(N), where N = 5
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

        void Accept()
        {
            int iCnt = 0;

            cout<<"Enter the elements : \n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;

            cout<<"Elements of the array are : \n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }
};

int main()
{
    // Step 1 : Allocate memory
    Number *number1 = new Number(5);
    
    // Step 2 : Use the memory
    number1->Accept();
    number1->Display();

    // Step 3 : Deallocate the memory
    delete number1;

    return EXIT_SUCCESS;
}