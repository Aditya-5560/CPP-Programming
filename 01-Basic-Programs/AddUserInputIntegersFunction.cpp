/*
 * File Name        : AddUserInputIntegersFunction.cpp
 * Description      : Adds two user-entered integers using an Addition() helper function and returns EXIT_SUCCESS.
 * Author           : Aditya Salunkhe
 * Input            : Two integer values via stdin
 * Output           : Addition is : <sum>
 * Algorithm        : Read two integers in main(), call Addition(int, int), and print result.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

int Addition(int iNo1, int iNo2)
{
    int iAns = 0;

    iAns = iNo1 + iNo2;

    return iAns;
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    int iRet = 0;

    cout<<"Enter first number : \n";
    cin>>iValue1;

    cout<<"Enter second number : \n";
    cin>>iValue2;

    iRet = Addition(iValue1, iValue2);

    cout<<"Addition is : "<<iRet<<"\n";
    
    return EXIT_SUCCESS;
}