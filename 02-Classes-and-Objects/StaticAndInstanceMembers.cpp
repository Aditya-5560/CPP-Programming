/*
 * File Name        : StaticAndInstanceMembers.cpp
 * Description      : Shows static class members accessed via class name alongside instance methods on multiple objects.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Static X and gun() output followed by obj1 and obj2 fun() outputs.
 * Algorithm        : Access Demo::X and Demo::gun(), construct two Demo objects, and invoke fun() on each.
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
            cout<<"Inside Constructor\n";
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

    Demo obj1(10,20);
    Demo obj2(30,40);

    obj1.fun();
    obj2.fun();

    return 0;
}