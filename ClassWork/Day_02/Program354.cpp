#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr;
        int iLength;

    public:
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
        int Summation()
        {
            int iCnt = 0, iSum = 0;
            for(iCnt = 0; iCnt<iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            return iSum;
        }
     

        float Average()
        {
            int iCnt = 0;
            for(iCnt = 0; iCnt<iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            } 
            return (float)iSum = (float)iLength;
        }

};

int main()
{
    int iSize = 0;
    int iRet = 0;
    fRet = 0.0f;

    cout<<"Enter number of elements : \n ";
    cin>>iSize;

    //step 1 : allocate memory
    Number *number1 = new Number(iSize);

    // use due to public

    Number -> Arr = NULL;

    //step 2 : use the memory
    number1->Accept();
    number1->Display();

    iRet = Number1->Summation();
    cout<<"Addition is : "<<iRet<<endl;

    fRet = Number1->Average();
    cout<<"Addition is : "<<fRet<<endl;

    //step 3 : deallocate the memory
    delete number1;
    

    return EXIT_SUCCESS;
}