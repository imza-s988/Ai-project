#include<iostream>
using namespace std;
int calculateProd(int a,int b,int c)
{
   
    int product=a*b*c;
    
    return product;
}
int main()
{
    int a,b,c;
    a=b=c=3;
   int product=calculateProd( a,b, c);
    cout<<"the product of three numbers is" <<product<< endl;
    return 0;
}