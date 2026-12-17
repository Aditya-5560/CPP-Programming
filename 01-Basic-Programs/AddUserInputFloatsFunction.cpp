/*
 * File Name        : AddUserInputFloatsFunction.cpp
 * Description      : Reads two single-precision floats and computes their sum using a helper function.
 * Author           : Aditya Salunkhe
 * Input            : Two float values via stdin
 * Output           : Addition is : <sum>
 * Algorithm        : Read two floats in main(), call Addition(float, float), and print result.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

float Addition(float iNo1, float iNo2)
{
    float iAns = 0.0f;

    iAns = iNo1 + iNo2;

    return iAns;
}

int main()
{
    float iValue1 = 0.0f, iValue2 = 0.0f;
    float iRet = 0.0f;

    cout<<"Enter first number : \n";
    cin>>iValue1;

    cout<<"Enter second number : \n";
    cin>>iValue2;

    iRet = Addition(iValue1, iValue2);

    cout<<"Addition is : "<<iRet<<"\n";
    
    return EXIT_SUCCESS;
}