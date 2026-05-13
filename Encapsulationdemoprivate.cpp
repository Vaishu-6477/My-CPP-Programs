#include<iostream>
using namespace std;



//encapsulation

class Marvellous
{
    //access specifier by default
    

    int no1,no2;   //characteristics
   
    void fun()    //behaviour
    {
        cout<<"Inside fun\n";
    }
    void gun()
    {
        cout<<"Inside gun\n";   //behaviour
    }


};
int main()
{
    //object creation(instance)
    Marvellous mobj1;
    Marvellous mobj2;
    cout<<sizeof(mobj1)<<"\n";  //8

    cout<<mobj1.no1<<"\n";

    mobj1.fun();
    mobj2.fun();
    mobj1.gun();

    return 0;
}