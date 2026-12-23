/*
 * File Name        : BasePointerDerivedMethodError.cpp
 * Description      : Educational negative example showing Base* cannot call Derived-only methods absent from Base.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Compile-time error (no member named 'mun' or 'bun' in 'Base').
 * Algorithm        : Attempt to invoke Derived-only mun() and bun() through a Base* pointer.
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
        void fun()
        {   cout<<"Base fun\n"; }
        void gun()
        {   cout<<"Base gun\n"; }
        virtual void sun()
        {   cout<<"Base sun\n"; }
        virtual void run()
        {   cout<<"Base run\n"; }
};  // 16 bytes

#pragma pack(1)
class Derived : public Base
{   
    public:
        int x;
        void fun()
        {   cout<<"Derived fun\n"; }
        void sun()
        {   cout<<"Derived sun\n"; }
        virtual void mun()
        {   cout<<"Derived mun\n"; }
        void bun()
        {   cout<<"Derived bun\n"; }
};  // 20 bytes

int main()
{
    Base *bp = new Derived();

    bp->fun();
    bp->gun();
    bp->sun();
    bp->run();
    bp->mun();  // Error
    bp->bun();  // Error

    return 0;
}