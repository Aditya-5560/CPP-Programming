/*
 * File Name        : AbstractClassInstantiationError.cpp
 * Description      : Educational negative example showing abstract classes with pure virtual methods cannot be instantiated.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Compile-time error (variable type 'Base' and 'Derived' are abstract classes).
 * Algorithm        : Declare pure virtual Substraction() = 0 in Base, omit override in Derived, and try instantiating both.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j;

        int Addition(int no1,int no2)
        {
            return no1 + no2;
        }
        virtual int Substraction(int no1, int no2) = 0;
};

class Derived : public Base
{
    public:
        int x;
};

int main()
{
    Base bobj;          // Error
    Derived dobj;       // Error

    return 0;
}