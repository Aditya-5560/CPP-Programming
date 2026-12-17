/*
 * File Name        : AddTwoIntegersInline.cpp
 * Description      : Reads two integers from standard input and computes their sum directly inside main().
 * Author           : Aditya Salunkhe
 * Input            : Two integer values via stdin
 * Output           : Addition is : <sum>
 * Algorithm        : Read two integers with std::cin, add inline, and print result.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

int main()
{
    int Value1 = 0,Value2 = 0, Result = 0;

    cout<<"Enter first number : \n";
    cin>>Value1;

    cout<<"Enter second number : \n";
    cin>>Value2;

    Result = Value1 + Value2;

    cout<<"Addition is : "<<Result<<"\n";
    
    return 0;
}