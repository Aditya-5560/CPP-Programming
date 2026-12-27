/*
 * File Name        : MissingOperatorOverloadError.cpp
 * Description      : Educational negative example showing binary + cannot be applied to user-defined objects without overloading operator+.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Compile-time error (invalid operands to binary expression 'Demo' and 'Demo').
 * Algorithm        : Define class Demo with two ints and attempt obj1 + obj2 without overloading operator+.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Demo
{
    public:
        int i,j;
        Demo(int a,int b)
        {
            i = a;
            j = b;
        }

};

int main()
{
    Demo obj1(10,20);
    Demo obj2(11,21);

    Demo obj3(0,0);

    obj3 = obj1 + obj2; //Error

    return EXIT_SUCCESS;
}

