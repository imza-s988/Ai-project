#include<iostream>
#include<cmath>
using namespace std;
float calculateArea(float a,float b,float c)
{
    float s=(a+b+c)/2;
    float area=sqrt(s*(s-a)*(s-b)*(s-c));
    return area;
}
int main()
{
    float a,b,c;
    cout<<"Enter three sides of triangle:";
    cin>>a>>b>>c;
    float area=calculateArea( a, b, c);
    cout<<"Area of triangle is :"<<area<<endl;
    return 0;
    
}