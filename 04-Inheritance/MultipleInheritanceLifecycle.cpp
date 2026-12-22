/*
 * File Name        : MultipleInheritanceLifecycle.cpp
 * Description      : Demonstrates constructor and destructor execution order in multiple inheritance (BaseA then BaseB).
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : BaseA, BaseB, Derived constructors followed by Derived, BaseB, BaseA destructors.
 * Algorithm        : Instantiate Derived object inheriting from BaseA and BaseB and observe lifecycle logs.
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

class Derived : public BaseA, BaseB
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


    return 0;
}