/*
 * File Name        : EarlyBindingNonVirtualFunction.cpp
 * Description      : Demonstrates static/early binding when calling a non-virtual overridden method via a Base pointer.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 8, 12, and 'Inside fun of Base'.
 * Algorithm        : Point Base* to Derived object and call non-virtual fun(), resolving to Base::fun().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Base
{
    public:
        int i,j;
        void fun()
        {   cout<<"Inside fun of Base\n";   }
};

class Derived : public Base
{
    public:
        int x;
        void fun()
        {   cout<<"Inside fun of Derived\n";    }
};

int main()
{
    cout<<sizeof(Base)<<"\n";       // 8
    cout<<sizeof(Derived)<<"\n";    // 12
    
    Base *bp = new Derived();      // Upcasting

    bp->fun();                      // Base fun

    return 0;
}