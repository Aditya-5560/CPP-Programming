/*
 * File Name        : ImplicitPrivateMemberAccessError.cpp
 * Description      : Educational negative example showing class members are private by default and inaccessible from main().
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Compile-time error ('i', 'ch', and 'f' are private members of 'Demo').
 * Algorithm        : Omit access specifier in class Demo and attempt direct member assignment in main().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

#pragma pack(1)
class Demo
{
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
    
    return 0;
}