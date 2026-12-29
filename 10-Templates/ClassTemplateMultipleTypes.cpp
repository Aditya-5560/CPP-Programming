/*
 * File Name        : ClassTemplateMultipleTypes.cpp
 * Description      : Instantiates the Arithematic class template separately for both <int> and <float> types.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded (10,11) and (10.5f,11.6f))
 * Output           : 21 and 22.1 on separate lines.
 * Algorithm        : Instantiate Arithematic <int> and Arithematic <float> and print Addition() for each.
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
    Arithematic <int> aobj1(10,11);
    Arithematic <float> aobj2(10.5f,11.6f);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";
    
    return EXIT_SUCCESS;
}