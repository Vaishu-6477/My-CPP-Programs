#include<stdio.h>

int addition(int No1,int No2)     //neked function
{
    int Ans=0;
    Ans=No1+No2;
    return Ans;

}
int substraction(int No1,int No2)    //neked function
{
    int Ans=0;
    Ans=No1-No2;
    return Ans;

}
int main()
{
    int A=11, B=10;   //local variable
    int Result=0;

    Result=addition(A,B);
    printf("addition is: %d\n",Result);

    Result=substraction(A,B);
    printf("substraction is: %d\n",Result);
    

    return 0;
}