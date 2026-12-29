/*
 * File Name        : OutOfLineClassTemplateWithDelete.cpp
 * Description      : Combines out-of-line class template definitions with dynamic allocation and proper delete cleanup.
 * Author           : Aditya Salunkhe
 * Input            : None (hardcoded 11 and 10)
 * Output           : 21
 * Algorithm        : Allocate Arithematic <int>* with new, print Addition(), and release memory via delete.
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

        Arithematic(T A, T B);
        T Addition();
        T Substraction();
};

template <class T>
Arithematic <T> :: Arithematic(T A, T B)
{
    No1 = A;
    No2 = B;
}

template <class T>
T Arithematic <T> :: Addition()
{
    T Ans;
    Ans = No1 + No2;
    return Ans;
}

template <class T>
T Arithematic <T> :: Substraction()
{
    T Ans;
    Ans = No1 - No2;
    return Ans;
}

int main()
{
    Arithematic <int> *aobj = new Arithematic <int> (11,10);

    cout<<aobj->Addition()<<endl;
    
    delete aobj;

    return EXIT_SUCCESS;
}