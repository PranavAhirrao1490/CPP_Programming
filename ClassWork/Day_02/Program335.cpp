#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0, icnt = 0;

    cout<<"Enter number of elements : \n";
    cin>>iSize;

    // step 1 : allocate the memory
    ptr = new int [iSize];

    //step 2 : use the memory
    cout<<"Enter the elements : \n";
    for(icnt = 0; icnt <iSize; icnt++)
    {
        cin>>ptr[icnt];
    }

    for(icnt = 0; icnt <iSize; icnt++)
    {
        cout<<ptr[icnt]<<endl;
    }


    //step 3 : free the memory
    delete [] ptr;


    

    return EXIT_SUCCESS;
}