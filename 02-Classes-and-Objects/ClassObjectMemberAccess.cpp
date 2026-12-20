/*
 * File Name        : ClassObjectMemberAccess.cpp
 * Description      : Demonstrates instantiating a class object, setting public fields, and invoking a member function.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Inside Display followed by 11 and 21 on separate lines.
 * Algorithm        : Create PPA object, assign No1 and No2, call Display(), and print fields.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class PPA
{
    public:
        int No1;
        int No2;

        void Display()
        {
            cout<<"Inside Display\n";
        }
};

int main()
{
    PPA pobj;

    pobj.No1 = 11;
    pobj.No2 = 21;
    
    pobj.Display();

    cout<<pobj.No1<<"\n";
    cout<<pobj.No2<<"\n";
    
    return 0;
}