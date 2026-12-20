/*
 * File Name        : ArithmeticClassBasic.cpp
 * Description      : Defines an Arithematic class with default and parameterized constructors and prints member values.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 0, 0, 10, 11 on separate lines.
 * Algorithm        : Construct two Arithematic objects (default and parameterized) and print their fields.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Arithematic
{
    public:
        int No1;
        int No2;

        Arithematic()
        {
           No1 = 0;
           No2 = 0; 
        }

        Arithematic(int i, int j)
        {
            No1 = i;
            No2 = j;
        }
};

int main()
{
    Arithematic aobj1;

    Arithematic aobj2(10,11);

    cout<<aobj1.No1<<"\n";
    cout<<aobj1.No2<<"\n";
    
    cout<<aobj2.No1<<"\n";
    cout<<aobj2.No2<<"\n";

    return 0;
}