/*
 * File Name        : GenericAdditionFunctionTemplate.cpp
 * Description      : Implements a generic Addition() function template supporting int, float, and double arguments.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded int, float, and double pairs)
 * Output           : 21, 21.8, and 21.8 on separate lines.
 * Algorithm        : Define template <class T> T Addition(T, T) and invoke it with multiple numeric types.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

template <class T>
T Addition(T No1, T No2)
{
    T Ans;
    Ans = No1 + No2;
    return Ans;
}

int main()
{
    cout<<Addition(10,11)<<"\n";
    cout<<Addition(10.5f,11.3f)<<"\n";
    cout<<Addition(10.5,11.3)<<"\n";

    return EXIT_SUCCESS;
}