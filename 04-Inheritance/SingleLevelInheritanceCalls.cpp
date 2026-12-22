/*
 * File Name        : SingleLevelInheritanceCalls.cpp
 * Description      : Instantiates a Derived object to demonstrate inherited method calls and base/derived lifecycle.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Base/Derived constructors, fun/gun/sun outputs, and Derived/Base destructors.
 * Algorithm        : Construct Derived object, invoke Base and Derived methods, and observe destruction order.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j;

        Base()
        {
            cout<<"Inside Base constructor\n";
        }

        ~Base()
        {
            cout<<"Inside Base destructor\n";
        }

        void fun()
        {
            cout<<"Inside Base fun\n";
        }
        
        void gun()
        {
            cout<<"Inside Base gun\n";
        }
};

class Derived : public Base
{
    public:
        int x,y;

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
            cout<<"Inside Derived sun\n";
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