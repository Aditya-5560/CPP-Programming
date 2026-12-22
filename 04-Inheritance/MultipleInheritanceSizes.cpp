/*
 * File Name        : MultipleInheritanceSizes.cpp
 * Description      : Demonstrates multiple inheritance from BaseA and BaseB and prints sizes of base and derived classes.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 8, 8, and 20 (sizes of BaseA, BaseB, and Derived in bytes).
 * Algorithm        : Inherit Derived from BaseA and BaseB, adding one int, and print sizeof() for each.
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
    cout<<sizeof(BaseA)<<"\n";
    cout<<sizeof(BaseB)<<"\n";
    cout<<sizeof(Derived)<<"\n";
    
    return 0;
}