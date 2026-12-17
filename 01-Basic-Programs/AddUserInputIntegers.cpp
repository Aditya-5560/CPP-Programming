/*
 * File Name        : AddUserInputIntegers.cpp
 * Description      : Reads two integers from standard input, adds them, and exits with EXIT_SUCCESS.
 * Author           : Aditya Salunkhe
 * Input            : Two integer values via stdin
 * Output           : Addition is : <sum>
 * Algorithm        : Read two integers with std::cin, compute sum, and print result.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

int main()
{
    int iValue1 = 0, iValue2 = 0;
    int iRet = 0;

    cout<<"Enter first number : \n";
    cin>>iValue1;

    cout<<"Enter second number : \n";
    cin>>iValue2;

    iRet = iValue1 + iValue2;

    cout<<"Addition is : "<<iRet<<"\n";
    
    return EXIT_SUCCESS;
}