#include<iostream>
using namespace  std;
int findMax(int a,int b,int c,int d)
{
    int max=a;
    if(b>max)
    max=b;
    if(c>max)
    max=c;
    if(d>max)
    max=d;
    return max;
}
int main()
{
    int num1,num2,num3,num4;
    cout<<"enter four numbers:";
    cin>>num1>>num2>>num3>>num4;
    
    int result=findMax(num1,num2,num3,num4);
    cout<<"the maximum number is :"<<result ;
    
    return 0;
}