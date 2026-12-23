/*
 * File Name        : LateBindingVirtualFunction.cpp
 * Description      : Demonstrates dynamic/late binding with virtual functions and vptr overhead under #pragma pack(1).
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Sizes including vptr (16, 20 on 64-bit with #pragma pack(1)) and 'Inside fun of Derived'.
 * Algorithm        : Declare fun() as virtual in Base, call via Base* pointing to Derived, and print sizes.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

#pragma pack(1)
class Base
{
    public:
        int i,j;
        virtual void fun()
        {   cout<<"Inside fun of Base\n";   }
};

#pragma pack(1)
class Derived : public Base
{
    public:
        int x;
        void fun()
        {   cout<<"Inside fun of Derived\n";    }
};

int main()
{
    cout<<sizeof(Base)<<"\n";       // 16
    cout<<sizeof(Derived)<<"\n";    // 24
    
    Base *bp = new Derived();      // Upcasting

    bp->fun();                      // Derived fun

    return 0;
}