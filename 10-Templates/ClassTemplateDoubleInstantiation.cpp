/*
 * File Name        : ClassTemplateDoubleInstantiation.cpp
 * Description      : Instantiates the generic Arithematic class template explicitly with <double> type parameter.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 10.5 and 11.6)
 * Output           : 22.1 and -1.1 on separate lines.
 * Algorithm        : Create Arithematic <double> object and print Addition() and Substraction().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

template <class T>
class Arithematic
{
    public:
        T No1;
        T No2;

        Arithematic(T A, T B)
        {
            No1 = A;
            No2 = B;
        }

        T Addition()
        {
            T Ans;
            Ans = No1 + No2;
            return Ans;
        }

        T Substraction()
        {
            T Ans;
            Ans = No1 - No2;
            return Ans;
        }
};

int main()
{
    Arithematic <double> aobj1(10.5,11.6);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj1.Substraction()<<"\n";
    
    return EXIT_SUCCESS;
}