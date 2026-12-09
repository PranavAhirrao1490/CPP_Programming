#include<iostream>
using namespace std;

double Addition(double iNo1, double iNo2)
{
    double iAns = 0.0;
    iAns = iNo1 + iNo2;

    return iAns;
}
int main()
{
  double ivalue1 = 0.0, ivalue2 = 0.0;
  double iRet = 0.0;

  cout<<"Enter first number : \n";
  cin>>ivalue1;

  cout<<"Enter second number : \n";
  cin>>ivalue2;

  iRet = Addition(ivalue1,ivalue2);

  cout<<"Addition is : "<<iRet<<"\n";

 return EXIT_SUCCESS;
}