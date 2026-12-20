/*
 * File Name        : StaticMemberFunctionAccess.cpp
 * Description      : Demonstrates accessing a static data member and static member function without creating an object.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 11, Inside gun, 11
 * Algorithm        : Define static int Demo::X = 11 outside the class and call Demo::gun() via scope resolution.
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

        Demo(int i, int j)
        {
            No1 = i;
            No2 = j;
        }

        void fun()
        {
            cout<<"Inside fun\n";
            cout<<No1<<"\n";
            cout<<No2<<"\n";
            cout<<X<<"\n";
        }

        static void gun()
        {
            cout<<"Inside gun\n";
            cout<<X<<"\n";
        }
};

int Demo :: X = 11;

int main()
{
    cout<<Demo::X<<"\n";

    Demo::gun();

    return 0;
}