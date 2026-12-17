/*
 * File Name        : AddDoublesFunction.cpp
 * Description      : Computes the sum of two user-entered double values using a concise Addition() helper.
 * Author           : Aditya Salunkhe
 * Input            : Two double values via stdin
 * Output           : Addition is : <sum>
 * Algorithm        : Read two doubles, pass to Addition(double, double), and print the returned sum.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

double Addition(double No1, double No2)
{
    double Ans;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    double iValue1 = 0.0, iValue2 = 0.0;
    double iRet = 0.0;

    cout<<"Enter first number : \n";
    cin>>iValue1;

    cout<<"Enter second number : \n";
    cin>>iValue2;

    iRet = Addition(iValue1, iValue2);

    cout<<"Addition is : "<<iRet<<"\n";
    
    return EXIT_SUCCESS;
}