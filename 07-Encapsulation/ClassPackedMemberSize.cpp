/*
 * File Name        : ClassPackedMemberSize.cpp
 * Description      : Demonstrates #pragma pack(1) eliminating padding bytes inside a class with mixed member types.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 9 (packed size of int + char + float).
 * Algorithm        : Apply #pragma pack(1) to class Demo and print sizeof(dobj).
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

    cout<<sizeof(dobj)<<"\n";

    return 0;
}