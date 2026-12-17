/*
 * File Name        : AddTwoIntegersFunction.cpp
 * Description      : Demonstrates procedural programming by adding two user-entered integers via a helper function.
 * Author           : Aditya Salunkhe
 * Input            : Two integer values via stdin
 * Output           : Addition is : <sum>
 * Algorithm        : Read two integers in main(), delegate addition to Addition(), and display result.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

int Addition(int No1, int No2)
{
    int Ans = 0;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    int Value1 = 0,Value2 = 0, Result = 0;

    cout<<"Enter first number : \n";
    cin>>Value1;

    cout<<"Enter second number : \n";
    cin>>Value2;

    Result = Addition(Value1, Value2);

    cout<<"Addition is : "<<Result<<"\n";
    
    return 0;
}