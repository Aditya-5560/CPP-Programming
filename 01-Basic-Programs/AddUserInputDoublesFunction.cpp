/*
 * File Name        : AddUserInputDoublesFunction.cpp
 * Description      : Reads two double-precision floats and computes their sum using an Addition() function.
 * Author           : Aditya Salunkhe
 * Input            : Two double values via stdin
 * Output           : Addition is : <sum>
 * Algorithm        : Read two doubles in main(), call Addition(double, double), and print result.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

double Addition(double iNo1, double iNo2)
{
    double iAns = 0.0;

    iAns = iNo1 + iNo2;

    return iAns;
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