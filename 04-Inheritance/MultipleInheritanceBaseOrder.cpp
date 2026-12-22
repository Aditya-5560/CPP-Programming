/*
 * File Name        : MultipleInheritanceBaseOrder.cpp
 * Description      : Shows how reversing base class inheritance order (BaseB, BaseA) changes constructor/destructor order.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : BaseB, BaseA, Derived constructors, method calls, and reverse destructors.
 * Algorithm        : Declare Derived : public BaseB, public BaseA, instantiate it, and invoke fun(), gun(), sun().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class BaseA
{
    public:
        int i,j;

        BaseA()
        {
            cout<<"Inside BaseA constructor\n";
        }

        ~BaseA()
        {
            cout<<"Inside BaseA destructor\n";
        }

        void fun()
        {
            cout<<"Inside BaseA fun\n";
        }
};

class BaseB
{
    public:
        int x,y;

        BaseB()
        {
            cout<<"Inside BaseB constructor\n";
        }

        ~BaseB()
        {
            cout<<"Inside BaseB destructor\n";
        }

        void gun()
        {
            cout<<"Inside BaseB gun\n";
        }
};

class Derived : public BaseB, public BaseA
{
    public:
        int a;

        Derived()
        {
            cout<<"Inside Derived constructor\n";
        }

        ~Derived()
        {
            cout<<"Inside Derived destructor\n";
        }

        void sun()
        {
            cout<<"Inside Derived Sun\n";
        }       
};

int main()
{
    Derived dobj;

    dobj.fun();
    dobj.gun();
    dobj.sun();

    return 0;
}