#include<iostream>
using namespace std;
int calculateSum(int a,int b){
    int sum=a+b;
    return sum;
}
int calculateProd(int a,int b)
{
   
    int product=a*b;
    
    return product;
}
 int main()
 {
     int a,b,sum,product;
     
     cout<<"enter the value of a";
     cin>>a;
     cout<<"enter the value of b";
     cin>>b;
     sum=calculateSum(a,b);
     product=calculateProd(a,b);
     cout<<"sum is"<<sum<< endl;
     cout<<"product is"<<product<< endl;
     return 0;
 }