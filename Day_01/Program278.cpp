#include<iostream>
using namespace std;

template <class T>
class Arithematic   
{
    public:

        T No1;
        T No2;

        Arithematic(T A,T B)
        {
            No1 = A;
            No2 = B;
        }

        double Addition()
        {
            T Ans;
            Ans = No1 + No2;
            return Ans;
        }

        
        T substraction()
        {
            T Ans;
            Ans = No1 - No2;
            return Ans;
        }

};

int main()
{  
    /*
    Arithematic aobj1(10.5,11.6);
    Arithematic aobj2(20.5,21.6);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    cout<<aobj1.substraction()<<"\n";
    cout<<aobj2.substraction()<<"\n";
*/

 return EXIT_SUCCESS;
}