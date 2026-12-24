/*
 * File Name        : PureVirtualAbstraction.cpp
 * Description      : Implements a concrete Derived class overriding a pure virtual Base method and invokes all operations.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 11 and 10)
 * Output           : Class sizes, Addition (21), Substraction (1), and Multiplication (110).
 * Algorithm        : Define pure virtual Substraction() in Base, override it in Derived, and call methods via Derived object.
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

        int Addition(int no1,int no2)       // 1000
        {
            return no1 + no2;
        }
        virtual int Substraction(int no1, int no2) = 0; // ----
};

#pragma pack(1)
class Derived : public Base
{
    public:
        int x;

        int Substraction(int no1, int no2)      // 2000
        {
            return no1 - no2;
        }

        int Multiplication(int no1, int no2)  // 3000
        {
            return no1 * no2;
        }
};

int main()
{
    Derived dobj;
    int Ret = 0;

    cout<<"Size of base class is : "<<sizeof(Base)<<"\n";
    cout<<"Size of derived class is : "<<sizeof(Derived)<<"\n";

    Ret = dobj.Addition(11,10);
    cout<<"Addition is : "<<Ret<<"\n";

    Ret = dobj.Substraction(11,10);
    cout<<"Substraction is : "<<Ret<<"\n";

    Ret = dobj.Multiplication(11,10);
    cout<<"Multiplication is : "<<Ret<<"\n";

    return 0;
}