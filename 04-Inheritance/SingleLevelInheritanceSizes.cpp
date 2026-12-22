/*
 * File Name        : SingleLevelInheritanceSizes.cpp
 * Description      : Demonstrates single-level inheritance and compares sizeof(Base) vs sizeof(Derived).
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 8 and 16 (sizes of Base and Derived in bytes).
 * Algorithm        : Derive Derived publicly from Base adding two ints and print both class sizes.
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
    cout<<sizeof(Base)<<"\n";
    cout<<sizeof(Derived)<<"\n";

    return 0;
}