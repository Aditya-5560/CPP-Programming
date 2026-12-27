/*
 * File Name        : FriendBinaryOperatorOverloading.cpp
 * Description      : Overloads binary + and - operators for class Demo using friend functions.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded Demo(10, 20) and Demo(11, 21))
 * Output           : 21, 41 (sum) followed by -1, -1 (difference) on separate lines.
 * Algorithm        : Declare friend operator+ and operator- functions returning a new Demo with component-wise sum/difference.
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
        friend Demo operator +(Demo &A,Demo &B);
        friend Demo operator -(Demo &A,Demo &B);

};
Demo operator +(Demo &A,Demo &B)
{
    return Demo(A.i+B.i,A.j+B.j);
}
Demo operator -(Demo &A,Demo &B)
{
    return Demo(A.i-B.i,A.j-B.j);
}

int main()
{
    Demo obj1(10,20);
    Demo obj2(11,21);

    Demo obj3(0,0);

    obj3 = obj1 + obj2; // +(obj1,obj2)

    cout<<obj3.i<<endl;
    cout<<obj3.j<<endl;

    obj3 = obj1 - obj2; // -(obj1,obj2)

    cout<<obj3.i<<endl;
    cout<<obj3.j<<endl;

    return EXIT_SUCCESS;
}

