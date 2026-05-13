#include<iostream>
using namespace std;


class Base
{
    public:
      int i,j;   

      Base()
        {
            cout<<"Inside Base Constructor\n";
            i=0;
            j=0;
        }

        ~Base()
        {
            cout<<"Inside Base destructor\n";
        }
        void fun()
        {
            cout<<"Inside Base fun\n";
        }

};

class Derived:public Base
{
    public:
       int x;

       Derived()
       {
            cout<<"Inside Derived constructor\n";
            x=0;

       }

       ~Derived()
       {
            cout<<"Inside Derived Destructor\n";
       }

       void gun()
       {
            cout<<"Inside gun of Derived\n";
       }


};

class DerivedX: public Derived
{
    public:
       int y;

       DerivedX()
       {
            cout<<"Inside DrivedX constructor\n";
            y=0;
       }
       ~DerivedX()
       {
            cout<<"inside DerivedX destructor\n";
       }

       void sun()
       {
            cout<<"Inside Derivedx sun\n";
       }


};

int main()
{
    cout<<"Inside main\n";

    DerivedX dobj;   

    cout<<"size of Base class object is: "<<sizeof(Base)<<"\n";
    cout<<"size of Derived class object is: "<<sizeof(Derived)<<"\n";
    cout<<"size of Derivedx class object is: "<<sizeof(DerivedX)<<"\n";

    cout<<dobj.i<<"\n";
    cout<<dobj.j<<"\n";
    cout<<dobj.x<<"\n";
    cout<<dobj.y<<"\n";

    dobj.fun();
    dobj.gun();
    dobj.sun();

    cout<<"End of main\n";

    return 0;
}