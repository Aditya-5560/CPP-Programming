/*
 * File Name        : ConstructorDestructorLifecycleOrder.cpp
 * Description      : Logs constructor and destructor execution order for two stack-allocated Number objects.
 * Author           : Aditya Salunkhe
 * Input            : None (array sizes 5 and 7)
 * Output           : Two 'Inside constructor' lines followed by two 'Inside destructor' lines.
 * Algorithm        : Construct number1(5) and number2(7) on stack and print lifecycle messages.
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
    Number number1(5);
    Number number2(7);
    
    return EXIT_SUCCESS;
}