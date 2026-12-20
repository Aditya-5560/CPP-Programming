/*
 * File Name        : ArithmeticFloatClass.cpp
 * Description      : Defines an Arithematic class using float members to add two floating-point pairs.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded pairs (10.5f,11.6f) and (20.5f,21.6f))
 * Output           : 22.1 and 42.1 on separate lines.
 * Algorithm        : Construct two float Arithematic objects and print Addition() for each.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Arithematic
{
    public:
        float No1;
        float No2;

        Arithematic(float A, float B)
        {
            No1 = A;
            No2 = B;
        }

        float Addition()
        {
            float Ans;
            Ans = No1 + No2;
            return Ans;
        }
};

int main()
{
    Arithematic aobj1(10.5f,11.6f);
    Arithematic aobj2(20.5f,21.6f);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    return EXIT_SUCCESS;
}