/*
 * File Name        : ArithmeticDoubleClass.cpp
 * Description      : Defines an Arithematic class using double members to add two double-precision pairs.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded pairs (10.5,11.6) and (20.5,21.6))
 * Output           : 22.1 and 42.1 on separate lines.
 * Algorithm        : Construct two double Arithematic objects and print Addition() for each.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Arithematic
{
    public:
        double No1;
        double No2;

        Arithematic(double A, double B)
        {
            No1 = A;
            No2 = B;
        }

        double Addition()
        {
            double Ans;
            Ans = No1 + No2;
            return Ans;
        }
};

int main()
{
    Arithematic aobj1(10.5,11.6);
    Arithematic aobj2(20.5,21.6);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    return EXIT_SUCCESS;
}