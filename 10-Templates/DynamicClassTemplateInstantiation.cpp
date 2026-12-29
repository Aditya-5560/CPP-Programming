/*
 * File Name        : DynamicClassTemplateInstantiation.cpp
 * Description      : Dynamically allocates an Arithematic <int> template object with new and prints Addition().
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 11 and 10)
 * Output           : 21
 * Algorithm        : Allocate Arithematic <int>* using new Arithematic <int>(11, 10) and call Addition().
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
    Arithematic <int> *aobj = new Arithematic <int> (11,10);

    cout<<aobj->Addition()<<endl;
    
    return EXIT_SUCCESS;
}