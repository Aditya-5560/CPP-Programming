/*
 * File Name        : StaticDataMemberSize.cpp
 * Description      : Demonstrates that static data members are shared per class and excluded from object sizeof().
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Size of Demo object (8 bytes for two ints, excluding static int X).
 * Algorithm        : Declare two instance ints and one static int in Demo, then print sizeof(obj1).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Demo
{
    public:
        int No1;
        int No2;
        static int X;
};

int main()
{
    Demo obj1;
    Demo obj2;

    cout<<sizeof(obj1);

    return 0;
}