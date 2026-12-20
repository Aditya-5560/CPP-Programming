/*
 * File Name        : ArithmeticDynamicObject.cpp
 * Description      : Allocates an Arithematic object dynamically on the heap using new and invokes Addition().
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 11 and 10)
 * Output           : 21
 * Algorithm        : Allocate Arithematic object with new and invoke Addition() via arrow (->) operator.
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
    Arithematic *aobj = new Arithematic(11,10);

    cout<<aobj->Addition()<<endl;

    return EXIT_SUCCESS;
}