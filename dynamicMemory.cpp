#include<iostream>
using namespacestd;

int main()
{
    int size=0;
    float *Marks=NULL;
    int i=0;     //loop counter

    cout<<"Enter no. of elements : \n";
    cin>>size;

    //dynamic memory allocation
    Marks=new float[size];
    
    cout<<"Enter your marks: \n";

    //iteration
        //1   //2  //3myexe.exe
        
    for(i=0; i<size; i++)
    {
        cin>>Marks[i]<<"\n";      //4

    }
   

    cout<<"Entered marks are : \n";
    
         //1   //2  //3
    for(i=0; i<size; i++)
    {
        cout<<"\n,Marks[i]";  //4

    }

    delete[Marks];
   

    return 0;
}