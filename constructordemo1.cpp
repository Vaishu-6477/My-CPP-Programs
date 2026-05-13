#include<iostream>
using namespace std;



//encapsulation

class Marvellous
{
    //access specifier

    public:
    int no1,no2;   //characteristics
 
    //Default Constructor
    Marvellous()         
    {
        cout<<"Inside default constructor\n";
        no1=0;
        no2=0;

    }

    //parameterised constructor
     Marvellous(int A,int B)         
    {
        cout<<"Inside parameterised constructor\n";
        no1=A;
        no2=B;

    }


    //copy constructor
    Marvellous(Marvellous &ref)
    {
        cout<<"Inside copy constructor\n";
        no1=ref.no1;
        no2=ref.no2;

    }

    //Destructor
    ~Marvellous()
    {
        cout<<"Inside destructor\n";
    }
   
};
int main()
{
    cout<<"Inside main\n";

    Marvellous mobj1;     //default constructor object
    Marvellous mobj2(11,21);  //parameterised constructor
    Marvellous mobj3(mobj2);  //copy constructor
   
    cout<<"End of main\n";
    return 0;
}   //all destructors gets called