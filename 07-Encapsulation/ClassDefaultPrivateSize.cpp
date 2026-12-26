/*
 * File Name        : ClassDefaultPrivateSize.cpp
 * Description      : Demonstrates default private encapsulation and compiler alignment padding inside a C++ class.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Size of Demo object in bytes (12 bytes on standard 32/64-bit LP64).
 * Algorithm        : Define class Demo with int, char, float without packing and print sizeof(dobj).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Demo
{
    int i;
    char ch;
    float f;
};

int main()
{
    Demo dobj;

    cout<<sizeof(dobj);

    return 0;
}