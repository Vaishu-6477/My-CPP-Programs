#include<iostream>
using namespace std;

class Arithmeatic
{

    public:
    int No1;
    int No2;

    Arithmeatic()
    {
        No1=0;
        No2=0;
    }

    Arithmeatic(int value1, int value2)
    {
        No1=value1;
        No2=value2;

    }

    int addition()     //neked function
    {
        int Ans=0;
        Ans=No1+No2;
        return Ans;

    }
    int substraction()    //neked function
    {
        int Ans=0;
        Ans=No1-No2;
        return Ans;

    }
};






int main()
{
    Arithmeatic aobj(11,10);
    int Result=0;

    Result=aobj.addition();
    cout<<"addition is :"<<Result<<"\n";
    
    Result=aobj.substraction();
    cout<<"substraction is :"<<Result<<"\n";


    return 0;
}