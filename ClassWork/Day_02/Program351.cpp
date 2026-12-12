#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;
        int iLength;

        Number(int iSize)
        {
            cout<<"inside constructor\n";
            this->iLength = iSize;
            this->Arr = new int [iLength];
        }

        ~Number()
        {
            cout<<"Inside destructor\n";
            delete [] this->Arr;
        }
        void Accept()
        {
            int iCnt = 0;
            for(iCnt = 0; iCnt<iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
            cout<<"Enter the elements : \n";
        }
        void Display()
        {
            int iCnt = 0;
            for(iCnt = 0; iCnt<iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
            cout<<"elements the elements : \n";
        }
};

int main()
{
    //step 1 : allocate memory
    Number *number1 = new Number(5);


    //step 2 : use the memory
    number1->Accept();
    number1->Display();

    //step 3 : deallocate the memory
    delete number1;
    

    return EXIT_SUCCESS;
}