/*
 * File Name        : ArithmeticStructBasic.cpp
 * Description      : Demonstrates grouping two integer operands inside a C++ struct and initializing struct instances.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : No console output (exits with status 0).
 * Algorithm        : Define struct Arithematic with two ints and initialize two instances in main().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

struct Arithematic
{
    int No1;
    int No2;
};

int main()
{
    Arithematic aobj1;
    Arithematic aobj2;

    aobj1.No1 = 0;
    aobj1.No2 = 0;

    aobj2.No1 = 10;
    aobj2.No2 = 11;
    
    return 0;
}