#include<iostream>
using namespace std;

int main()
{
    int Arr[5] = {0}; 
    int icnt = 0;

    cout<<"Enter the elements :\n";
    for(icnt = 0; icnt < 5; icnt++)
    {
        cin>>Arr[icnt];
    }

    for(icnt = 0; icnt < 5; icnt++)
    {
        cout<<Arr[icnt]<<endl;
    }
    cout<<"Elements of the array are : \n";


    return EXIT_SUCCESS;
}