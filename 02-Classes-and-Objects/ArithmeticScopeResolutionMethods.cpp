/*
 * File Name        : ArithmeticScopeResolutionMethods.cpp
 * Description      : Separates Arithematic method declarations inside the class from definitions using :: outside.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded pairs (10.5,11.6) and (20.5,21.6))
 * Output           : Sums (22.1, 42.1) and differences (-1.1, -1.1).
 * Algorithm        : Declare constructor and methods in class Arithematic and define them outside via ::.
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

        Arithematic(double A, double B);
        double Addition();
        double Substraction();
};

Arithematic :: Arithematic(double A, double B)
{
    No1 = A;
    No2 = B;
}

double Arithematic :: Addition()
{
    double Ans;
    Ans = No1 + No2;
    return Ans;
}

double Arithematic :: Substraction()
{
    double Ans;
    Ans = No1 - No2;
    return Ans;
}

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


/*
    Return_Value Class_Name :: Function_Name(Parameters)
    {
        Body
    }
*/