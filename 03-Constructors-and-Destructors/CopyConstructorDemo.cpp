/*
 * File Name        : CopyConstructorDemo.cpp
 * Description      : Demonstrates default, parameterized, and copy constructors along with destructor lifecycle.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Default, parameterized, and copy constructor logs followed by three destructor logs.
 * Algorithm        : Construct pobj1, pobj2(11, 21), and copy-construct pobj3(pobj1).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class PPA
{
    public:
        int No1;
        int No2;

        PPA()
        {
            cout<<"Inside Default constructor\n";
        }

        PPA(int a, int b)
        {
            cout<<"Inside Parametrised constructor\n";
        }

        PPA(PPA &obj)
        {
            cout<<"Inside Copy constructor\n";
        }

        ~PPA()
        {
            cout<<"Inside destructor\n";
        }
};

int main()
{
    PPA pobj1;              // Default
    PPA pobj2(11,21);       // Parametrised
    PPA pobj3(pobj1);       // Copy
  
    return 0;
}