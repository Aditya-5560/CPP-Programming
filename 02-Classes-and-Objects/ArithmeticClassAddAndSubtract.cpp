/*
 * File Name        : ArithmeticClassAddAndSubtract.cpp
 * Description      : Implements Addition() and Substraction() methods using this-> in the Arithematic class.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 21 and 10)
 * Output           : Addition is : 31 and Substraction is : 11
 * Algorithm        : Construct Arithematic(21, 10) and invoke Addition() and Substraction().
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
           this->No1 = 0;
           this->No2 = 0; 
        }

        Arithematic(int i, int j)
        {
            this->No1 = i;
            this->No2 = j;
        }

        // int Addition(Arithematic *this)
        int Addition()
        {
            int Ans = 0;
            Ans = this->No1 + this->No2;
            return Ans;
        }

        // int Substraction(Arithematic *this)
        int Substraction()
        {
            int Ans = 0;
            Ans = this->No1 - this->No2;
            return Ans;
        }
};

int main()
{
    Arithematic aobj1(21,10);
    int Result = 0;

    // Result = Addition(&aobj1);
    Result = aobj1.Addition();

    cout<<"Addition is : "<<Result<<"\n";

    // Result = Substraction(&aobj1);
    Result = aobj1.Substraction();

    cout<<"Substraction is : "<<Result<<"\n";
    
    return 0;
}