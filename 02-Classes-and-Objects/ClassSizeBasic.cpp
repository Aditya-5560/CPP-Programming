/*
 * File Name        : ClassSizeBasic.cpp
 * Description      : Defines a class with two integer data members and a method, then prints the object size.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Size of class PPA object in bytes (8 bytes on standard 32/64-bit int platforms).
 * Algorithm        : Instantiate PPA object and evaluate sizeof(pobj).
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

    cout<<sizeof(pobj)<<"\n";
    
    return 0;
}