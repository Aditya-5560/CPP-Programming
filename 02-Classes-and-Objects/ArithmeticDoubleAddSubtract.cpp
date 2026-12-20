/*
 * File Name        : ArithmeticDoubleAddSubtract.cpp
 * Description      : Implements both Addition() and Substraction() methods for double operands in Arithematic.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded pairs (10.5,11.6) and (20.5,21.6))
 * Output           : Sums (22.1, 42.1) and differences (-1.1, -1.1).
 * Algorithm        : Construct two double Arithematic objects and call Addition() and Substraction() on both.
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

        double Substraction()
        {
            double Ans;
            Ans = No1 - No2;
            return Ans;
        }
};

int main()
{
    Arithematic aobj1(10.5,11.6);
    Arithematic aobj2(20.5,21.6);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    cout<<aobj1.Substraction()<<"\n";
    cout<<aobj2.Substraction()<<"\n";

    return EXIT_SUCCESS;
}