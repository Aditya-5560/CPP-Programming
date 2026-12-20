/*
 * File Name        : ArithmeticIntSingleObject.cpp
 * Description      : Creates a single integer Arithematic object and displays the sum of its operands.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 10 and 11)
 * Output           : 21
 * Algorithm        : Construct Arithematic(10, 11) and print Addition().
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

        Arithematic(int A, int B)
        {
            No1 = A;
            No2 = B;
        }

        int Addition()
        {
            int Ans;
            Ans = No1 + No2;
            return Ans;
        }
};

int main()
{
    Arithematic aobj(10,11);

    cout<<aobj.Addition()<<"\n";

    return EXIT_SUCCESS;
}