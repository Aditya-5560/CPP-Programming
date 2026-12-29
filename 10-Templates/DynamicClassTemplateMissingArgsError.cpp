/*
 * File Name        : DynamicClassTemplateMissingArgsError.cpp
 * Description      : Educational negative example showing dynamic allocation of a class template requires <T> arguments.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : Compile-time error (use of class template 'Arithematic' requires template arguments).
 * Algorithm        : Declare Arithematic *aobj and call new Arithematic(11, 10) without specifying <int>.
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
    Arithematic *aobj = NULL;       // Error
    
    aobj = new Arithematic(11,10);  // Error

    cout<<aobj->Addition()<<endl;
    
    return EXIT_SUCCESS;
}