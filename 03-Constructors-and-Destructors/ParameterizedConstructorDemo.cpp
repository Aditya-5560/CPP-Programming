/*
 * File Name        : ParameterizedConstructorDemo.cpp
 * Description      : Demonstrates overloading default and parameterized constructors along with destructor calls.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 11 and 21)
 * Output           : Default and parameterized constructor logs followed by two destructor logs.
 * Algorithm        : Construct pobj1 with default constructor and pobj2(11, 21) with parameterized constructor.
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

        // Default constructor
        PPA()
        {
            cout<<"Inside Default constructor\n";
        }

        // Parametrised constructor
        PPA(int a, int b)
        {
            cout<<"Inside Parametrised constructor\n";
        }

        ~PPA()
        {
            cout<<"Inside destructor\n";
        }
        
};

int main()
{
    PPA pobj1;
    PPA pobj2(11,21);
    
  
    return 0;
}