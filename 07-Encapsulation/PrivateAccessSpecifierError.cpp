/*
 * File Name        : PrivateAccessSpecifierError.cpp
 * Description      : Educational negative example showing private member f cannot be accessed outside class Demo.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Compile-time error ('f' is a private member of 'Demo').
 * Algorithm        : Declare i and ch as public and f as private, then attempt to read and write dobj.f in main().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

#pragma pack(1)
class Demo
{
    public:
        int i;
        char ch;
        
    private:
        float f;
};

int main()
{
    Demo dobj;

    dobj.i = 11;
    dobj.ch = 'A';
    dobj.f = 3.14;
    
    cout<<dobj.i<<"\n";
    cout<<dobj.ch<<"\n";
    cout<<dobj.f<<"\n";
    
    return 0;
}