#include<iostream>
using namespace std;
float calculateA(float r)
{
    float area=3.1412*r*r;
    return area;
}
float calculateC(float r)
{
    float CIRCUMFERENCE=2*3.1412*r;
    return CIRCUMFERENCE;
}
int main()
{
    float r;
    cout<<"Enter radius";
    cin>>r;
    float area=calculateA(r);
    float CIRCUMFERENCE=calculateC( r);
    cout<<"area is"<<area<<endl;
    cout<<"CIRCUMFERENCE is"<<CIRCUMFERENCE<<endl;
    return 0;
}