#include<iostream>
using namespace std;

int Addition(int iNo1, int iNo2)
{
    int iAns = 0;
    iAns = iNo1 + iNo2;

    return iAns;
}
int main()
{
  int ivalue1 = 0, ivalue2 = 0;
  int iRet = 0;

  cout<<"Enter first number : \n";
  cin>>ivalue1;

  cout<<"Enter second number : \n";
  cin>>ivalue2;

  iRet = Addition(ivalue1,ivalue2);

  cout<<"Addition is : "<<iRet<<"\n";

 return EXIT_SUCCESS;
}