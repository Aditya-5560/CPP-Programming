/*
 * File Name        : PublicAccessSpecifier.cpp
 * Description      : Demonstrates accessing and printing class members declared under the public access specifier.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 11, 'A', 3.14)
 * Output           : 11, A, and 3.14 on separate lines.
 * Algorithm        : Declare public members in packed class Demo, assign values in main(), and print them.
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