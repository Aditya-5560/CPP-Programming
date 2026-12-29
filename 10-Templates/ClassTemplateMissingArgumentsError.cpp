/*
 * File Name        : ClassTemplateMissingArgumentsError.cpp
 * Description      : Educational negative example showing class template instantiation without template arguments fails.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Compile-time error (use of class template 'Arithematic' requires template arguments).
 * Algorithm        : Attempt to instantiate Arithematic aobj1(10.5, 11.6) without <double>.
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
    Arithematic aobj1(10.5,11.6);   // Error

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj1.Substraction()<<"\n";
    
    return EXIT_SUCCESS;
}