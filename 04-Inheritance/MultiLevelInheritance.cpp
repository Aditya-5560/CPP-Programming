/*
 * File Name        : MultiLevelInheritance.cpp
 * Description      : Demonstrates multi-level inheritance (Base -> Derived -> DerivedX) with constructor/destructor order.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Constructor chain Base->Derived->DerivedX, method outputs, and reverse destructor chain.
 * Algorithm        : Instantiate DerivedX and call methods from all three levels of the hierarchy.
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

class DerivedX : public Derived
{
    public:
        int a;

        DerivedX()
        {
            cout<<"Inside DerivedX constructor\n";
        }

        ~DerivedX()
        {
            cout<<"Inside DerivedX destructor\n";
        }

        void run()
        {
            cout<<"Inside DerivedX run\n";
        }
};

int main()
{
    DerivedX dobj;

    dobj.fun();
    dobj.gun();
    dobj.sun();
    dobj.run();
    
    return 0;
}